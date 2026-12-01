#pragma once
#include "ResourceTypes.h"
#include "Actor/Components/AnimationStateMachine.h"

struct ComponentSerializationData
{
	eComponentId componentId = eComponentId::COUNT;
};

struct TransformSerializationData : public ComponentSerializationData
{	
	quaternion rotation;
	vec3 position;
	vec3 scale;
};

struct SpriteSerializationData : public ComponentSerializationData
{
	std::string material;
	std::string atlas;
	std::string region;
	vec4 color;
	uint32 pixlesPerUnit = 0;
	eSpriteLayer layer = eSpriteLayer::BACKGROUND;
	uint32 order = 0;
	bool usingAtlas = false;
};

struct SpriteAnimatorSerializationData : ComponentSerializationData
{
	std::string defaultClip = "";
	std::vector<SpriteAnimationClip> animationClips;
	uint32 numClips = 0;
};

struct MovementSerializationData : public ComponentSerializationData
{
	float32 walkSpeed = 0.0f;
	float32 jumpSpeed = 0.0f;
};

struct CameraSerializationData : public ComponentSerializationData
{
	vec4 clearColor;
	float32 nearPlane = 0.0f;
	float32 farPlane = 0.0f;
	float32 orthoHeight = 0.0f;
	eProjectionType projectionType = eProjectionType::ORTHOGRAPHIC;
};

struct ColliderSerializationData : public ComponentSerializationData
{
	vec3 halfExtents;
	vec3 offset;
	float32 radius = 1.0f;
	eColliderType colliderType = eColliderType::AABB;
	eColliderMobility colliderMobility = eColliderMobility::STATIC;
	bool blocking = false;
};

struct PhysicsSerializationData : public ComponentSerializationData
{
	float32 gravityScale = 1.0f;
	float32 mass = 1.0f;
	bool usesGravity = false;
};

struct AnimationStateMachineSerializationData : public ComponentSerializationData
{
	std::string defaultState = "";
	std::vector<AnimationState> states;
};