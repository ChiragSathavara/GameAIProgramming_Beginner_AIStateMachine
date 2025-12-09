#pragma once

#include <iostream>
#include <unordered_map>

class AIState;
class Actor;
class AIComponent
{
public:
	//AIState
	//Actor

	AIComponent(Actor* myOwner) : m_Owner(myOwner), m_CurrentState(nullptr) {}

	~AIComponent();

	void RegisterState(AIState* NewState);

	void ChangeState(std::string StateName);

	void Update(float DeltaTime);

private:

	AIState* m_CurrentState;

	Actor* m_Owner;

	std::unordered_map<std::string, AIState*> m_StateMap;
};

