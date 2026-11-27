#ifndef F_CPU
#define F_CPU 1000000UL
#endif
#include <avr/io.h>
#include <avr/power.h>
#include <avr/wdt.h>
#include <util/delay.h>
#include "modes.h"

int main(void)
{
    MCUSR = 0;
    wdt_disable();
    /* Stock ATtiny85: internal 8 MHz RC oscillator. Set divider to 8. */
    clock_prescale_set(clock_div_8);
    /* PB0/PB1/PB2 = A/B/C, PB3 = active-low button. Unused PB4 held low. */
    PORTB = _BV(PB3);
    DDRB = _BV(PB0) | _BV(PB1) | _BV(PB2) | _BV(PB4);
    sky_state state;
    sky_init(&state);
    PORTB |= 7;
    for (;;) {
        _delay_ms(10);
        uint8_t channels = sky_tick(&state, !(PINB & _BV(PB3)));
        PORTB = _BV(PB3) | channels;
    }
}
