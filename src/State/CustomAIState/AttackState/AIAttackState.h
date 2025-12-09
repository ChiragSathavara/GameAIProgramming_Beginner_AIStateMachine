#pragma once
#include "State/AIState.h"
#include "Component/AIComponent/AIComponent.h"


class AIAttackState : public AIState
{
public:

	AIAttackState(AIComponent* Owner) : AIState(Owner), time(0) {}

	void OnEnter() override;
	void OnUpdate(float DeltaTime) override;
	void OnExit() override;
	
	const char* GetName() const { return "Attack"; }

private:

	float time;

};

