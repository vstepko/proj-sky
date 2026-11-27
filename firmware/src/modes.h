#ifndef SKY_MODES_H
#define SKY_MODES_H
#include <stdint.h>

/* Call sky_tick exactly once per 10 ms. Button argument: 1 = pressed. */
typedef struct {
    uint8_t mode;
    uint8_t phase;
    uint8_t debounce;
    uint8_t button_down;
    uint8_t elapsed;
} sky_state;

void sky_init(sky_state *state);
uint8_t sky_tick(sky_state *state, uint8_t pressed);
#endif
