#include "modes.h"

void sky_init(sky_state *s)
{
    s->mode = 0;
    s->phase = 0;
    s->debounce = 0;
    s->button_down = 0;
    s->elapsed = 0;
}

uint8_t sky_tick(sky_state *s, uint8_t pressed)
{
    if (pressed) {
        if (s->debounce < 3) ++s->debounce;
    } else if (s->debounce) {
        --s->debounce;
    }
    if (s->debounce == 3 && !s->button_down) {
        s->button_down = 1;
        s->mode = (s->mode + 1) & 3;
        s->phase = 0;
        s->elapsed = 0;
    } else if (s->debounce == 0) {
        s->button_down = 0;
    }

    if (s->mode == 0) return 7;
    if (++s->elapsed >= (s->mode == 1 ? 40 : 25)) {
        s->elapsed = 0;
        if (s->mode == 1) s->phase ^= 1;
        else if (s->mode == 2) s->phase = (s->phase + 1) % 3;
        else s->phase = (s->phase + 1) & 3;
    }
    if (s->mode == 1) return s->phase ? 0 : 7;
    if (s->mode == 2) return (uint8_t)(1U << s->phase);
    return (uint8_t)((1U << s->phase) - 1U);
}
