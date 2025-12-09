#include "AIAttackState.h"

void AIAttackState::OnEnter()
{
	time = 0;
	std::cout << "Enter Attack State" << std::endl;
}

void AIAttackState::OnUpdate(float DeltaTime)
{
	time += DeltaTime;
}

void AIAttackState::OnExit()
{
	std::cout << "Exit Attack State" << std::endl;
}
