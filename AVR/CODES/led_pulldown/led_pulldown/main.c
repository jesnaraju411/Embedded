/*
 * led_pulldown.c
 *
 * Created: 21-02-2026 19:46:18
 * Author : jesna
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

int main(void)
{
	DDRD &=~(1<<DDD4);
	DDRB |=(1<<DDB5);
	
    while (1) 
    {
		if ((PIND&(1<<PD4)==1))
		{
			PORTB|=(1<<PB5);
		}
		else
		{
			PORTB&=~(1<<PB5);
		}
    }
}

