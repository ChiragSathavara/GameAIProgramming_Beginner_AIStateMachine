#pragma once
#include "SDL2/include/SDL.h"
#include <memory>
#include <iostream>
#include "Actor/Actor.h"
#include "Component/AIComponent/AIComponent.h"

class Game
{
	public:
	
	Game();
   ~Game();

   void InitGame();
   void ProcessInput();
   void UpdateGame();
   void RunGameLoop();
   void RenderGame();
  

   int WindowWidth;
   int WindowHeight;

private:

	bool bIsRunning;

	std::unique_ptr<SDL_Window, void(*)(SDL_Window*)> m_Window;
	std::unique_ptr<SDL_Renderer, void(*)(SDL_Renderer*)> m_Renderer;
	AIComponent* m_EnemyAIComponent;
	Actor* m_EnemyActor;


};

