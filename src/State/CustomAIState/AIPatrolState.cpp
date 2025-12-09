#include "AIPatrolState.h"
#include "Component/AIComponent/AIComponent.h"

void AIPatrolState::OnUpdate(float DeltaTime)
{
	time += DeltaTime;
}

void AIPatrolState::OnEnter()
{
	time = 0;
	//Enter Patrol State
	std::cout << "Patrol State Enter" << std::endl;
}

void AIPatrolState::OnExit()
{
    std::cout << "EXIT Patrol\n";
}

