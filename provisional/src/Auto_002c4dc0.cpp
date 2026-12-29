// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t *FUN_002c4d44(void *self, uint32_t *cursor, const void *src, uint32_t index, uint32_t count);
void FUN_00108b84(void *dst, const void *src, uint32_t size);
extern uint32_t DAT_002c4ec8;
extern uint32_t DAT_002c4ecc;
extern "C" uint32_t* Auto_002c4dc0(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_002c4dc0");
extern "C" uint32_t* Auto_002c4dc0(uint8_t* arg0, uint32_t* arg1) {
uint8_t b30 = *(uint8_t *)(arg0 + 0x30);
uint32_t *cursor = FUN_002c4d44(arg0, arg1, (const void *)(arg0 + 0x88), 9u, (uint32_t)b30);
*(uint8_t *)(arg0 + 0x30) = 0;

uint8_t b31 = *(uint8_t *)(arg0 + 0x31);
uint8_t b32 = *(uint8_t *)(arg0 + 0x32);
if ((uint32_t)b31 > (uint32_t)b32) {
    uint32_t count = (uint32_t)b31 - (uint32_t)b32;
    cursor = FUN_002c4d44(arg0, cursor, (const void *)(arg0 + ((uint32_t)b32 << 4) + 0x1f8), (uint32_t)b32 + 0x20u, count);
    *(uint8_t *)(arg0 + 0x31) = 7;
    *(uint8_t *)(arg0 + 0x32) = 7;
}

uint8_t b33 = *(uint8_t *)(arg0 + 0x33);
uint8_t b34 = *(uint8_t *)(arg0 + 0x34);
if ((uint32_t)b33 > (uint32_t)b34) {
    uint32_t count = (uint32_t)b33 - (uint32_t)b34;
    cursor = FUN_002c4d44(arg0, cursor, (const void *)(arg0 + ((uint32_t)b34 << 4) + 0x3f8), (uint32_t)b34 + 0x40u, count);
    *(uint8_t *)(arg0 + 0x33) = 0;
    *(uint8_t *)(arg0 + 0x34) = 0;
}

uint32_t r2 = (uint32_t)b30 * 6u;
uint32_t off;
if (r2 > 0x10u) {
    off = (r2 * 2u) - 0x20u;
} else {
    off = 0u;
}
uint32_t base28 = *(uint32_t *)(arg0 + 0x28);
uint32_t v = (off + base28) & 0xFFFu;
uint32_t flag = 0x80000000u;
if (v >= 0xFE0u) {
    flag |= 0x20u;
}
uint32_t lit1 = DAT_002c4ec8;
cursor[0] = flag;
cursor[1] = lit1;
cursor[2] = r2;
cursor[3] = lit1 + 1u;
FUN_00108b84((void *)(cursor + 4), (const void *)(uintptr_t)DAT_002c4ecc, 0x40u);
return cursor + 0x14;
}
