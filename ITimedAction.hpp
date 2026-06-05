// ITimedAction.hpp
#pragma once
#include "IObject.hpp"
#include "IAttachment.hpp"

interface ITimedAction:  extend IObject{
	virtual bool execute( HANDLE timer, IAttachment* attachment, bool timerCalled) = 0;	
};