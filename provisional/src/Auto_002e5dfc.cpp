// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t* DAT_002e5f2c;
void FUN_003118b4(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_0048cee0(void* arg0, uint32_t arg1);
uint32_t FUN_0049255c(void* arg0);
uint32_t FUN_00492d4c(void* arg0, uint32_t arg1);
uint32_t FUN_00492c28(void* arg0);
void FUN_004920c4(void* arg0, uint32_t arg1);
void* FUN_002e6b18(void* arg0);
void FUN_002d984c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_002ec084(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_002ec13c(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_002e5dfc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002e5dfc");
extern "C" void Auto_002e5dfc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t idx = *(uint8_t*)(self + 8);
const uint32_t* entryBase = DAT_002e5f2c + ((uint32_t)idx * 7u);
void* field4 = *(void**)(self + 4);
for (uint32_t i = 0u; i < 7u; i++) {
    FUN_003118b4(field4, entryBase[i], 0u);
}
void* p = FUN_0048cee0(*(void**)((uint8_t*)field4 + 0xCu), (uint32_t)idx);
uint32_t v = FUN_0049255c(p);
uint32_t r4flag = FUN_00492d4c(p, 2u);
uint32_t z = FUN_00492c28(p);
uint32_t isZero = (z == 0u) ? 1u : 0u;
FUN_004920c4(p, v);
uint32_t mode = arg1;
if ((isZero != 0u) && (r4flag == 0u)) {
    if ((mode == 0u) || (mode == 1u)) {
        mode = 2u;
    } else if ((mode == 4u) || (mode == 5u)) {
        mode = 6u;
    }
}
if ((arg2 == 1u) || (arg2 == 3u) || (arg2 == 4u)) {
    if (r4flag != 0u) {
        mode = 3u;
    }
}
void* r = FUN_002e6b18(field4);
if (mode == 3u) {
    FUN_002ec13c(r, (uint32_t)(*(uint8_t*)(self + 8)), 1u);
} else {
    FUN_002d984c(field4, entryBase[mode], 1u, 1u);
    FUN_002ec084(r, (uint32_t)(*(uint8_t*)(self + 8)), 1u);
}
*(uint8_t*)(self + 0x1Cu) = (uint8_t)mode;
return;
}
