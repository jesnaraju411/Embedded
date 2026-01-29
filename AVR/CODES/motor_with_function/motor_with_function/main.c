/*
 * motor_with_function.c
 *
 * Created: 29-01-2026 20:50:14
 * Author : jesna
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

void CW(void){
	PORTB |= (1 << PB5);     // PB5 HIGH
	PORTB &= ~(1 << PB4);    // PB4 LOW
}

void CCW(void){
	PORTB |= (1 << PB4);     // PB4 HIGH
	PORTB &= ~(1 << PB5);    // PB5 LOW
}

void STP(void){
	PORTB &= ~(1 << PB4);
	PORTB &= ~(1 << PB5);
}



int main(void)
{
	DDRB |= (1 << DDB5);
	DDRB |= (1 << DDB4);

	while (1)
	{
		CW();
		_delay_ms(2000);

		STP();
		_delay_ms(2000);

		CCW();
		_delay_ms(2000);

		STP();
		_delay_ms(2000);
	}
}
