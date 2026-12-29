// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_FUN_002b8190_semitone_table[];
extern const float g_FUN_002b8190_fine_table[];
extern "C" float Auto_002b8190(int32_t arg0) __asm__("Auto_002b8190");
extern "C" float Auto_002b8190(int32_t arg0) {
int32_t x = arg0;
int32_t e = 0;
int32_t diff = (int32_t)3072 - x;
if (diff >= 3072) {
    int32_t q = diff / 3072;
    e = -q;
    x = x + q * 3072;
}
{
    int32_t negx = 0 - x;
    int32_t q2 = 0 - (negx / 3072);
    if (q2 > 0) {
        int32_t q = x / 3072;
        e = e + q;
        x = x - q * 3072;
    }
}
{
    int32_t idx = x / 256;
    int32_t rem = x - idx * 256;
    float s = 1.0f;
    if (e > 0) {
        float k = 2.0f;
        if ((e & 1) != 0) {
            s = k;
        }
        int32_t n = e >> 1;
        while (n > 0) {
            n = n - 1;
            s = s * k;
            s = s * k;
        }
        e = 0;
    }
    {
        int32_t ne = 0 - e;
        if (ne > 0) {
            float k = 0.5f;
            if ((ne & 1) != 0) {
                s = s * k;
            }
            int32_t n = ne >> 1;
            while (n > 0) {
                n = n - 1;
                s = s * k;
                s = s * k;
            }
        }
    }
    if (idx != 0) {
        s = g_FUN_002b8190_semitone_table[idx] * s;
    }
    if (rem != 0) {
        s = g_FUN_002b8190_fine_table[rem] * s;
    }
    return s;
}
}
