// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void Auto_0019fb34(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0019fb34");
extern "C" void Auto_0019fb34(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t start = *(uint32_t*)((uint8_t*)arg1 + 0x10);
uint32_t end = *(uint32_t*)((uint8_t*)arg1 + 0x14);
uint16_t tmp;
if (end != start) tmp = (uint16_t)(end - start);
else tmp = 0;
FUN_002343fc(arg0, &tmp, 2);
uint32_t s2 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
uint32_t e2 = *(uint32_t*)((uint8_t*)arg1 + 0x14);
if (e2 != s2) {
    FUN_002343fc(arg0, (const void*)(uintptr_t)s2, e2 - s2);
}
}
