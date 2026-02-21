/*
 * led_internal_pullup.c
 *
 * Created: 21-02-2026 21:15:07
 * Author : jesna
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void)
{DDRB|=(1<<DDB5);
	DDRD&=~(1<<DDD4);
	PORTD|=(1<<PD4);
	while (1)
	{if(PIND & (1<< PD4))
		{
			
			PORTB&=~(1<<PB5);
		}
		else
		{
			PORTB|=(1<< PB5);
		}
		
	}
}

