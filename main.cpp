#include <windows.h>
#include <iostream>


#include "ConsoleTimedAction.hpp"
#include "ContextAttachment.hpp"
#include "Timer.hpp"

#define INTERVAL 3000



int main(int argc, char** argv) {
	Console* console = new Console();
	ITimedAction* timedAction = new ConsoleTimedAction( console, Console::show );

	ITimer* timer = new Timer( timedAction );
	timer->start(INTERVAL);
	Sleep(4000);	
	
	
	return 0;
}
