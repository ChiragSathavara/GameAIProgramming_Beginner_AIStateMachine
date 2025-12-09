#include "AIComponent.h"
#include "State/AIState.h"

AIComponent::~AIComponent()
{
}

void AIComponent::RegisterState(AIState* NewState)
{
	m_StateMap.emplace(NewState->GetName(), NewState);
}

void AIComponent::ChangeState(std::string StateName)
{
	if (m_CurrentState)
	{
		m_CurrentState->OnExit();
	}

	auto it = m_StateMap.find(StateName);
	if (it != m_StateMap.end())
	{
		m_CurrentState = it->second;
		m_CurrentState->OnEnter();
	}
	else
	{
		m_CurrentState = nullptr;
	}
}

void AIComponent::Update(float DeltaTime)
{
	if (m_CurrentState)
	{
		m_CurrentState->OnUpdate(DeltaTime);
	}
}

