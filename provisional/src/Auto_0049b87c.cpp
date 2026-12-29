// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_decode_tbl_0049b954[];
extern "C" uint32_t Auto_0049b87c(const void* arg0) __asm__("Auto_0049b87c");
extern "C" uint32_t Auto_0049b87c(const void* arg0) {
const uint8_t *self = (const uint8_t *)arg0;
uint32_t best = 0;
uint32_t cur = 0;
uint32_t i = 0;
uint32_t bits = *(const uint32_t *)self;
uint32_t len = *(const uint32_t *)(self + 4);
const uint8_t *data = (const uint8_t *)(uintptr_t)*(const uint32_t *)(self + 0xc);
if (len == 0) {
    return 0;
}
for (i = 0; i < len; i++) {
    int32_t avail = (int32_t)bits - (int32_t)(i * 8u);
    uint8_t b;
    uint8_t cls;
    if (avail > 8) {
        avail = 8;
    }
    b = data[i];
    cls = g_decode_tbl_0049b954[b];
    if (cls == 8) {
        cur = cur + (uint32_t)avail;
        if (best < cur) {
            best = cur;
        }
    } else {
        uint8_t t = g_decode_tbl_0049b954[b + 0x100];
        uint32_t n = ((uint32_t)t > (uint32_t)avail) ? (uint32_t)avail : (uint32_t)t;
        cur = cur + n;
        if (best < cur) {
            best = cur;
        }
        avail = avail - (int32_t)t;
        if (avail > 0) {
            uint32_t k = 0;
            cur = 0;
            while (avail != 0) {
                uint32_t bit = ((uint32_t)0x80u) >> (t + k);
                if ((bit & (uint32_t)b) != 0) {
                    cur = 0;
                } else {
                    cur = cur + 1;
                    if (best < cur) {
                        best = cur;
                    }
                }
                avail--;
                k++;
            }
        } else {
            cur = 0;
        }
    }
}
return best;
}
