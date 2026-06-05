#include "ConsoleTimedAction.hpp"

ConsoleTimedAction::ConsoleTimedAction(Console* thObject, void ( Console::*thMethod )(HANDLE, IAttachment*, bool)  ) {
	this->object = thObject;
	this->method = thMethod;
}

ConsoleTimedAction::~ConsoleTimedAction(void) {}

bool ConsoleTimedAction::execute( HANDLE timer, IAttachment* attachment, bool timerCalled) {
	(object->*method)(timer, attachment, timerCalled);
	return true;
}