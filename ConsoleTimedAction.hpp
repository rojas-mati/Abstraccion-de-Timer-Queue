// ConsoleTimedAction.hpp

#pragma once

#include "ITimedAction.hpp"
#include "Console.hpp"

class ConsoleTimedAction : implement ITimedAction {
	public:
		Console* object;
		
		void ( Console::*method )( HANDLE, IAttachment*, bool ) ;
		
		ConsoleTimedAction(Console*, void ( Console::*thMethod )(HANDLE, IAttachment*, bool)  ) ;
		
		virtual ~ConsoleTimedAction( void ) ;
		
		virtual bool execute( HANDLE, IAttachment* , bool) ;
};