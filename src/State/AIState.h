#pragma once
class AIComponent;

class AIState
{
public:
	AIState(AIComponent* Owner) : m_Owner(Owner) {}
	virtual ~AIState() { }

	virtual void OnEnter() = 0;
	virtual void OnUpdate(float DeltaTime) = 0;
	virtual void OnExit() = 0;
	virtual const char* GetName() const = 0;

protected:
	AIComponent* m_Owner;
};

