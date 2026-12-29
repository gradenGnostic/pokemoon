// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00493eb4(void* arg0, uint32_t arg1);
int32_t FUN_00492d4c(void* arg0, int32_t arg1);
uint32_t FUN_004935ac(void* arg0);
extern "C" void Auto_0039a440(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0039a440");
extern "C" void Auto_0039a440(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* base = (uint8_t*)arg0;
uint32_t idx = arg1;
uint8_t* entry = base + (idx + idx * 2u) * 4u;
*(uint32_t*)(entry + 0x9c8) = 0u;
*(uint32_t*)(entry + 0x9cc) = 0u;
*(uint32_t*)(entry + 0x9d0) = 0u;
if (idx >= 2u) {
    idx = 1u;
}
uint32_t count = *(uint8_t*)((uint8_t*)arg2 + 0x18);
if (count == 0u) return;
uint8_t* dstBase = base + (idx + idx * 2u) * 4u;
uint32_t out = 0u;
for (uint32_t i = 0u; i < count; i++) {
    void* item = FUN_00493eb4(arg2, i);
    if (FUN_00492d4c(item, 2) == 0) {
        uint16_t v = (uint16_t)FUN_004935ac(item);
        *(uint16_t*)(dstBase + 0x9c8 + out * 2u) = v;
        out++;
    }
}
}
