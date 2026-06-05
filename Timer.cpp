#include "Timer.hpp"

Timer::Timer(ITimedAction* thTimedAction, IAttachment* thAttachment) {
	this->timerParameter.attachment = thAttachment;
	this->timerParameter.action = thTimedAction;

}

Timer::~Timer(void) {}

bool Timer::start(unsigned interval, bool immediately = false, bool once = false) {
	bool result = CreateTimerQueueTimer(&handle, NULL, (WAITORTIMERCALLBACK)this->timerProc, &timerParameter, immediately ? 0 : interval, this->period? 0: interval, WT_EXECUTEINTIMERTHREAD);
	this->timerParameter.timer = this->handle;
}

bool Timer::change(unsigned interval, unsigned dueTime) {
	return false;
}

void Timer::stop(void) {}

void CALLBACK Timer::timerProc(PVOID lpParam, BOOLEAN TimerOrWaitFired) {
	TimerParameter* param = (TimerParameter*) lpParam;
	param->action->execute(param->timer, param->attachment, TimerOrWaitFired);
}