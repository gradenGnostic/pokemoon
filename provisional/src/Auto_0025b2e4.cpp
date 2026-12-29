// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0025b2e4(const uint8_t* arg0, int16_t* arg1, const int16_t* arg2, int16_t* arg3, int32_t arg4) __asm__("Auto_0025b2e4");
extern "C" void Auto_0025b2e4(const uint8_t* arg0, int16_t* arg1, const int16_t* arg2, int16_t* arg3, int32_t arg4) {
const uint8_t *src = arg0;
int16_t *dst = arg1;
const int16_t *table = arg2;
int16_t *state = arg3;
int32_t remaining = arg4;

int32_t prev1 = (int16_t)state[1];
int32_t prev2 = (int16_t)state[2];
int32_t header = 0;

while (remaining > 0) {
    header = *src++;
    int32_t scale = header & 0xF;
    int32_t coeffIndex = (header >> 4) & 0xF;
    int32_t coeff0 = (int16_t)table[coeffIndex * 2];
    int32_t coeff1 = (int16_t)table[coeffIndex * 2 + 1];

    int16_t nibbles[14];
    for (int32_t i = 0; i < 7; ++i) {
        uint8_t b = *src++;
        nibbles[i * 2] = (int16_t)((b >> 4) & 0xF);
        nibbles[i * 2 + 1] = (int16_t)(b & 0xF);
    }

    int32_t count = 14;
    if (remaining < 14) {
        count = remaining;
        remaining = 0;
    } else {
        remaining -= 14;
    }
    if (count <= 0) {
        break;
    }

    for (int32_t i = 0; i < count; ++i) {
        int32_t nib = (int16_t)nibbles[i];
        int32_t snib = ((int32_t)nib ^ 8) - 8;
        int32_t delta = snib << (11 + scale);
        int32_t pred = prev1 * coeff0 + prev2 * coeff1;
        int32_t sample = pred + delta + 0x400;
        sample >>= 11;
        if (sample < -32768) {
            sample = -32768;
        } else if (sample > 32767) {
            sample = 32767;
        }
        prev2 = prev1;
        prev1 = sample;
        *dst++ = (int16_t)sample;
    }
}

state[0] = (int16_t)header;
state[1] = (int16_t)prev1;
state[2] = (int16_t)prev2;
}
