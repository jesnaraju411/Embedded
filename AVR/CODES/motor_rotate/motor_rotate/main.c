/*
 * motor_rotate.c
 *
 * Created: 29-01-2026 20:22:36
 * Author : jesna
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include<util/delay.h>

int main(void)
{
	DDRB|=(1<<DDB4);
	DDRB|=(1<<DDB5);
	
    /* Replace with your application code */
    while (1) 
    {
		PORTB|=(1<<PB5);
		PORTB&=~(1<<PB4);
		_delay_ms(2000);
		PORTB&=~(1<<PB4);
		PORTB&=~(1<<PB5);
		_delay_ms(2000);
		PORTB|=(1<<PB4);
		PORTB&=~(1<<PB5);
		_delay_ms(2000);
		PORTB&=~(1<<PB4);
		PORTB&=~(1<<PB5);
		_delay_ms(2000);
    }
}

