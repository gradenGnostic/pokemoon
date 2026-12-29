// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_00402674_table[];
extern "C" void Auto_00402674(uint32_t arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3, int32_t arg4) __asm__("Auto_00402674");
extern "C" void Auto_00402674(uint32_t arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3, int32_t arg4) {
uint8_t* base;
int32_t count;
int32_t i;
int32_t idx;
uint8_t* dst;
base = g_00402674_table[arg1];
count = arg4;
if ((base == 0) || (count <= 0)) {
    return;
}
dst = arg3 - 1;
i = 0;
idx = (int32_t)(uint16_t)arg2;
if ((count & 1) != 0) {
    int32_t rem = idx % 20480;
    if (rem < 0) { rem += 20480; }
    dst = dst + 1;
    *dst = *(base + rem + 4);
    i = 1;
}
count = count >> 1;
while (count != 0) {
    int32_t v = idx + i;
    int32_t rem = v % 20480;
    if (rem < 0) { rem += 20480; }
    *(dst + 1) = *(base + rem + 4);
    v = v + 1;
    rem = v % 20480;
    if (rem < 0) { rem += 20480; }
    dst = dst + 2;
    *dst = *(base + rem + 4);
    i = i + 2;
    count = count - 1;
}
}
