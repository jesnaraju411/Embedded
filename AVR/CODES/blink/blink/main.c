/*
 * blink.c
 *
 * Created: 29-01-2026 19:16:50
 * Author : jesna
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>


int main(void)
{
	DDRB = 0b00001000;
	while (1)
	{
		PORTB = 0b00001000;
		_delay_ms(1000);
		PORTB = 0b00000000;
		_delay_ms(1000);
		
	}
}

