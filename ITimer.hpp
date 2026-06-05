// ITimer.hpp
#pragma once
#include "IObject.hpp"
interface ITimer:  extend IObject{
	virtual bool start(unsigned interval, bool immediately = false, bool once = false) = 0;
	virtual bool change(unsigned interval, unsigned dueTime) = 0;
	virtual void stop(void) = 0;
};