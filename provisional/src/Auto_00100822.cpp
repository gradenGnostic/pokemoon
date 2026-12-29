// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_002fe4a8(void* arg0, uint8_t arg1, const void* arg2);
extern "C" int32_t Auto_00100822(uint16_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00100822");
extern "C" int32_t Auto_00100822(uint16_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint16_t* out = arg0;
const uint8_t* in = arg1;
uint32_t max = arg2;
(void)arg3;
uint8_t tmp[8];
*(uint32_t*)(tmp + 4) = 0;
uint32_t count = 0;
for (;;) {
    if (out != 0) {
        if (count >= max) {
            return (int32_t)count;
        }
    }
    int32_t r = f_002fe4a8((void*)tmp, *in, *(const void**)(tmp + 4));
    in = in + 1;
    if (r == -1) {
        return (int32_t)count;
    }
    if (r == -2) {
        continue;
    }
    if (out != 0) {
        out[count] = *(uint16_t*)tmp;
    }
    count = count + 1;
    if (*(uint16_t*)tmp == 0) {
        count = count - 1;
        return (int32_t)count;
    }
}
}
