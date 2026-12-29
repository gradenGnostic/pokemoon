// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_FUN_0051e6c8_count;
extern uint32_t g_FUN_0051e6c8_table[];
void FUN_00108a70(uint8_t *buf, int32_t count);
extern "C" void Auto_0051e6c8(const uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0051e6c8");
extern "C" void Auto_0051e6c8(const uint8_t* arg0, uint8_t* arg1) {
uint8_t *buf = (uint8_t *)arg1;
const uint8_t *src = (const uint8_t *)arg0;
FUN_00108a70(buf, g_FUN_0051e6c8_count);
int32_t n = g_FUN_0051e6c8_count;
int32_t r3 = 254 - n;
if (r3 < 0) {
    return;
}
uint32_t *tbl = g_FUN_0051e6c8_table;
uint32_t *t7 = tbl + 256;
uint32_t *t8 = tbl - 256;
do {
    int32_t idx = n - 1;
    uint8_t x = (uint8_t)(src[r3] ^ buf[n - 1]);
    uint32_t ip = tbl[x];
    if (ip != 0xffu) {
        if (idx > 0) {
            do {
                uint32_t v = t7[idx];
                uint8_t out;
                if (v == 0xffu) {
                    out = buf[idx - 1];
                } else {
                    uint32_t t = v + ip;
                    while (t >= 0xffu) {
                        t = t - 0xffu;
                        t = (t >> 8) + (t & 0xffu);
                    }
                    out = (uint8_t)(t8[t] ^ buf[idx - 1]);
                }
                buf[idx] = out;
                idx--;
            } while (idx > 0);
        }
        {
            uint32_t v0 = t7[0] + ip;
            while (v0 >= 0xffu) {
                v0 = v0 - 0xffu;
                v0 = (v0 >> 8) + (v0 & 0xffu);
            }
            buf[0] = (uint8_t)t8[v0];
        }
    } else {
        if (idx > 0) {
            uint8_t *p = buf + idx;
            if ((idx & 1) != 0) {
                p[0] = p[-1];
                p--;
            }
            int32_t cnt = idx >> 1;
            while (cnt != 0) {
                uint8_t b1 = p[-1];
                uint8_t b2 = p[-2];
                p[0] = b1;
                p[-1] = b2;
                p -= 2;
                cnt--;
            }
        }
        buf[0] = 0;
    }
    r3--;
} while (r3 >= 0);
}
