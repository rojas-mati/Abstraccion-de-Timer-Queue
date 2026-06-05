// Timer.hpp
#pragma once
#include "ITimer.hpp"
#include "ITimedAction.hpp"
class Timer: implement ITimer {

	public:
		HANDLE handle;

		Timer( ITimedAction* thTimedAction, IAttachment* thAttachment = nullptr ) ;

		virtual ~Timer( void ) ;

		virtual bool start( unsigned, bool, bool ) ;

		virtual bool change (unsigned, unsigned ) ;

		virtual void stop( void ) ;


	private:
		DWORD interval, period;
		struct TimerParameter {
			HANDLE timer;
			ITimedAction* action;
			IAttachment* attachment;
		/*	TimerParameter( HANDLE thTimer, 
							ITimedAction* thAction, 
							IAttachment* thAttachment): 
							timer(thTimer), 
							action(thAction), 
							attachment(thAttachment){}*/
		} timerParameter;
		
		static void CALLBACK timerProc(PVOID, BOOLEAN ) ;
};