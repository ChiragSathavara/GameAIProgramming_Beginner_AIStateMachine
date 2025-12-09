#include "Game.h"
#include "Component/AIComponent/AIComponent.h"
#include "State/CustomAIState/AIPatrolState.h"
#include "State/CustomAIState/AttackState/AIAttackState.h"

Game::Game() : m_Window(nullptr, SDL_DestroyWindow), m_Renderer(nullptr, SDL_DestroyRenderer), bIsRunning(false), WindowWidth(800), WindowHeight(600)
{

}

Game::~Game()
{
}

void Game::InitGame()
{
	//bIsRunning
	if(SDL_Init(SDL_INIT_EVERYTHING) != 0)
	{
		std::cout << "Error initializing SDL: " << SDL_GetError() << std::endl;
		bIsRunning = false;
		return;
	}

	m_Window.reset(SDL_CreateWindow("G1 GAME ENGINE", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WindowWidth, WindowHeight, SDL_WINDOW_BORDERLESS));
	if(m_Window == nullptr)
    {
		std::cout << "Error creating SDL Window: " << SDL_GetError() << std::endl;
		bIsRunning = false;
		return;
	}

	m_Renderer.reset(SDL_CreateRenderer(m_Window.get(), 0, 0));
	if (m_Renderer == nullptr)
	{
		std::cout << "Error creating SDL Renderer: " << SDL_GetError() << std::endl;
		bIsRunning = false;
		return;
	}

	m_EnemyActor = new Actor();
	m_EnemyAIComponent = new AIComponent(m_EnemyActor);

	m_EnemyAIComponent->RegisterState(new AIPatrolState(m_EnemyAIComponent));
	m_EnemyAIComponent->RegisterState(new AIAttackState(m_EnemyAIComponent));

	m_EnemyAIComponent->ChangeState("Patrol");

	bIsRunning = true;
}

void Game::ProcessInput()
{
	SDL_Event evnt;
	while (SDL_PollEvent(&evnt))
	{
		switch (evnt.type)
		{
		     case SDL_QUIT: bIsRunning = false; break;
			 
			 case SDL_KEYDOWN:
				 if (evnt.key.keysym.sym == SDLK_ESCAPE)
				 {
					 bIsRunning = false;
				 }
				 if (evnt.key.keysym.sym == SDLK_a)
				 {
					 m_EnemyAIComponent->ChangeState("Attack");
				 }
				 if (evnt.key.keysym.sym == SDLK_p)
				 {
					 m_EnemyAIComponent->ChangeState("Patrol");
				 }
			 break;

			 default:                          
		     break;
		}
	}
}

void Game::UpdateGame()
{

}

void Game::RunGameLoop()
{
	while (bIsRunning)
	{
		ProcessInput();
		UpdateGame();
		RenderGame();
	}
}

void Game::RenderGame()
{
	SDL_SetRenderDrawColor(m_Renderer.get(), 21, 21, 21, 255);
	SDL_RenderClear(m_Renderer.get());
	SDL_RenderPresent(m_Renderer.get());
}

