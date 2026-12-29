// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002fe4a8(uint16_t* arg0, uint32_t arg1, uint32_t arg2);
uint32_t* FUN_002fe6f4(void);
extern "C" int32_t Auto_002feca8(uint16_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002feca8");
extern "C" int32_t Auto_002feca8(uint16_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
static const uint8_t z = 0;
const uint8_t* r4 = arg1;
uint32_t r7 = arg2;
uint32_t r6 = 0;
uint16_t local = 0;
uint32_t p4 = arg3;
if (r4 == 0) {
    arg0 = 0;
    r7 = 1;
    r4 = &z;
}
if (p4 == 0) {
    p4 = 0;
}
while (r7-- != 0) {
    uint8_t b = *r4;
    r4++;
    int32_t r = FUN_002fe4a8(&local, (uint32_t)b, p4);
    r6++;
    if (r == -1) {
        uint32_t* e = FUN_002fe6f4();
        *e = 4;
        return -1;
    }
    if (r == -2) {
        continue;
    }
    if (arg0 != 0) {
        *arg0 = local;
    }
    if (local == 0) {
        return 0;
    }
    return (int32_t)r6;
}
return -2;
}
