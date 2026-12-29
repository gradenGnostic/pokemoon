// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002efdc8(void* arg0);
void FUN_002d9628(void* arg0);
void FUN_0030181c(void* arg0);
void FUN_002d9974(void* arg0);
void FUN_002e7dec(void* arg0);
void FUN_002e7818(void* arg0);
extern "C" uint32_t Auto_002e4bc4(void* arg0) __asm__("Auto_002e4bc4");
extern "C" uint32_t Auto_002e4bc4(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t p90 = *(uint32_t*)(base + 0x90);
if (p90 != 0) {
    uint32_t p2c = *(uint32_t*)((uint8_t*)(uintptr_t)p90 + 0x2c);
    if (p2c != 0) {
        if (FUN_002efdc8((void*)(uintptr_t)p2c) == 0) {
            return 0;
        }
    }
    FUN_002d9628((void*)(uintptr_t)p90);
}
for (uint32_t i = 0; i < 3; i++) {
    uint32_t p = *(uint32_t*)(base + 0xa0 + i * 4);
    if (p != 0) {
        FUN_0030181c((void*)(uintptr_t)p);
        *(uint32_t*)(base + 0xa0 + i * 4) = 0;
    }
}
uint32_t p9c = *(uint32_t*)(base + 0x9c);
if (p9c != 0) {
    FUN_0030181c((void*)(uintptr_t)p9c);
    *(uint32_t*)(base + 0x9c) = 0;
}
uint32_t p90b = *(uint32_t*)(base + 0x90);
if (p90b != 0) {
    FUN_002d9974((void*)(uintptr_t)p90b);
    FUN_0030181c((void*)(uintptr_t)p90b);
    *(uint32_t*)(base + 0x90) = 0;
}
FUN_002e7dec(arg0);
FUN_002e7818(arg0);
return 1;
}
