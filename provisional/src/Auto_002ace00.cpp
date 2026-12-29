// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004892ac(int32_t arg0);
uint8_t *FUN_002b70b8(uint8_t *arg0);
uint8_t *FUN_002b6e4c(uint8_t *arg0, int32_t arg1);
void FUN_002b716c(uint8_t *arg0, uint8_t *arg1);
extern "C" uint32_t Auto_002ace00(uint8_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_002ace00");
extern "C" uint32_t Auto_002ace00(uint8_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t n = FUN_004892ac(arg1);
uint8_t *buf = arg2;
uint8_t *end = arg2 + arg3;
uint8_t *p = buf + (4u + n * 4u);
p = (uint8_t *)(((uintptr_t)p + 3u) & ~(uintptr_t)3u);
if (p > end) {
    return 0u;
}
*(uint8_t **)(arg0 + 0x218) = buf;
uint32_t count = FUN_004892ac(arg1);
uint8_t *table = *(uint8_t **)(arg0 + 0x218);
*(uint32_t *)table = count;
if (count != 0u) {
    uint32_t idx = 0u;
    uint32_t cursor = count & 1u;
    if (cursor == 1u) {
        *(uint32_t *)(table + 4u) = 0u;
        idx = 1u;
    }
    if (count > cursor) {
        do {
            *(uint32_t *)(table + 4u + idx * 4u) = 0u;
            idx++;
            cursor += 2u;
            *(uint32_t *)(table + 4u + idx * 4u) = 0u;
            idx++;
        } while (count > cursor);
    }
}
*(int32_t *)(arg0 + 0x10) = arg1;
uint8_t *obj = FUN_002b70b8(arg0 + 0x0c);
uint8_t *obj2 = FUN_002b6e4c(obj, 5);
*(uint32_t *)(obj2 + 0x0c) = *(uint32_t *)(obj + 0x184);
obj2[4] = 0x32;
*(uint8_t **)(obj2 + 0x10) = arg0;
FUN_002b716c(obj, obj2);
return 1u;
}
