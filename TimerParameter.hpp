// TimerParameter.hpp
#pragma once


#include "ITimedAction.hpp"

struct TimerParameter{
//	TimerParameter(HANDLE thTimer, ITimedAction* thAction, IAttachment* thAttachment): timer(thTimer), action(thAction), attachment(thAttachment){}
	HANDLE timer;
	ITimedAction* action;
	IAttachment* attachment;
};