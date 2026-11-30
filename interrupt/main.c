#define F_CPU 16000000UL
#include <avr/io.h>
#include <avr/interrupt.h>

ISR(PCINT2_vect) {
    PORTB ^= (1 << PB5);
}

int main(void) {
    DDRB |= (1 << PB5);
    DDRD &= ~(1 << PD5);
    PORTD |= (1 << PD5);

    PCICR |= (1 << PCIE2);
    
    PCMSK2 |= (1 << PCINT21);

    sei();

    while (1) {}
}
