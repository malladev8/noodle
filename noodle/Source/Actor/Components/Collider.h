#pragma once
#include "ActorComponent.h"
#include "Physics/ColliderData.h"

class PhysicsSystem;

class Collider : public ActorComponent
{
public:
	const static eComponentId COMPONENT_ID;

	virtual void PostInit(const WorldContext& worldContext) override;
	virtual void Destroy() override;
	virtual void Update(float32 deltaSeconds) override;
	virtual eComponentId GetComponentId() const override { return COMPONENT_ID; }

	eColliderType GetShape() const { return m_ColliderType; }

	AABB GetWorldAABB() const;
	ColliderHandle GetColliderHandle() const { return m_Handle; }

	bool IsBlocking() const { return m_Blocking; }

	void RegisterWithPhysics(PhysicsSystem& physics);
	void UnregisterFromPhysics(PhysicsSystem& physics);

protected:
private:
	vec3 m_Offset = {};
	vec3 m_HalfExtents = { 0.5f, 0.5f, 0.0f };
	float32 m_Radius = 0.5f;
	eColliderType m_ColliderType = eColliderType::AABB;
	eColliderMobility m_ColliderMobility = eColliderMobility::STATIC;

	ColliderHandle m_Handle;
	PhysicsSystem* m_PhysicsSystem = nullptr;

	bool m_Blocking = false;

	virtual bool Init(std::ifstream& bin, EngineContext& engineContext) override;
};