// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001653b0(const uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001653b0");
extern "C" void Auto_001653b0(const uint8_t* arg0, uint8_t* arg1) {
const uint8_t *src = arg0;
uint8_t *dst = arg1;
uint32_t header = (uint32_t)src[0] | ((uint32_t)src[1] << 8) | ((uint32_t)src[2] << 16) | ((uint32_t)src[3] << 24);
uint32_t extended = ((src[0] & 0x0Fu) != 0u) ? 1u : 0u;
uint32_t remaining = header >> 8;
const uint8_t *ip = src + 4;
if (remaining == 0u) {
    uint32_t w = (uint32_t)ip[0] | ((uint32_t)ip[1] << 8) | ((uint32_t)ip[2] << 16) | ((uint32_t)ip[3] << 24);
    ip += 4;
    remaining = w;
    if (remaining == 0u) {
        return;
    }
}
while (remaining != 0u) {
    uint8_t flags = *ip++;
    uint32_t bit = 0u;
    do {
        if ((flags & 0x80u) != 0u) {
            uint8_t b0 = ip[0];
            uint32_t len;
            if (extended == 0u) {
                len = ((uint32_t)b0 >> 4) + 3u;
            } else {
                uint32_t top = (uint32_t)b0 >> 4;
                if (top == 1u) {
                    uint8_t b1 = ip[1];
                    uint8_t b2 = ip[2];
                    ip += 2;
                    len = ((((uint32_t)b0 & 0x0Fu) << 12) | ((uint32_t)b1 << 4) | ((uint32_t)b2 >> 4)) + 0x111u;
                } else if (top == 0u) {
                    uint8_t b1 = ip[1];
                    ip += 1;
                    len = ((((uint32_t)b0 & 0x0Fu) << 4) | ((uint32_t)b1 >> 4)) + 0x11u;
                } else {
                    len = top + 1u;
                }
            }
            uint8_t d0 = *ip++;
            uint8_t d1 = *ip++;
            if (len > remaining) {
                len = remaining;
            }
            {
                uint32_t offset = ((((uint32_t)d0 & 0x0Fu) << 8) | (uint32_t)d1) + 1u;
                const uint8_t *copy_src = dst - offset;
                remaining -= len;
                for (uint32_t i = 0u; i < len; ++i) {
                    dst[i] = copy_src[i];
                }
                dst += len;
            }
        } else {
            *dst++ = *ip++;
            remaining -= 1u;
        }
        if (remaining == 0u) {
            return;
        }
        bit += 1u;
        flags = (uint8_t)(flags << 1);
    } while (bit < 8u);
}
}
