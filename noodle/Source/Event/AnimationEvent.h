#pragma once
#include "Core/NoodleCore.h"
#include "Event.h"

class Actor;

class AnimationEvent : public Event
{
public:
	AnimationEvent(std::string name, Actor* actor, float32 timeStamp = 0.0f)
		: Event(timeStamp),m_Name(name), m_Actor(actor) {}

	const std::string& GetName() const { return m_Name; }
	Actor* const GetActor() const { return m_Actor; }

protected:

private:
	std::string m_Name = "";
	Actor* m_Actor = nullptr;
};