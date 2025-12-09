#pragma once

#include "State/AIState.h"

class AIPatrolState :public AIState
{
public:
	AIPatrolState(AIComponent* owner) : AIState(owner), time(0) {}

	void  OnUpdate(float DeltaTime) override;

	void OnEnter() override;

	void OnExit() override;

	const char* GetName() const override { return "Patrol"; }

private:

	float time;

};

