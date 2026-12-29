// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t unknown_0x49c6f4;
extern "C" int32_t Auto_0049c688(uint32_t* arg0) __asm__("Auto_0049c688");
extern "C" int32_t Auto_0049c688(uint32_t* arg0) {
uint32_t* vtable = (uint32_t*)(uintptr_t)*arg0;
uint32_t* (*method)(uint32_t*) = (uint32_t*(*)(uint32_t*))(uintptr_t)*(uint32_t*)((uint8_t*)vtable + 0x40);
uintptr_t r0 = (uintptr_t)method(arg0);
uint32_t* p = (uint32_t*)((uint8_t*)arg0 + 0x50);
uint32_t r3 = *p;
uint32_t r2 = *(uint32_t*)((uint8_t*)p + 0x2c);
uint32_t sum = r2 + r3;
int32_t count = 1 + ((int32_t)(sum - r0) >> 2);
if (count <= 1) return 0;
uint32_t* ptr = (uint32_t*)r0;
uint32_t idx = 1;
while (1) {
    if (*ptr != unknown_0x49c6f4) return (int32_t)(sum - (uintptr_t)ptr);
    idx = idx + 1;
    if (count <= idx) break;
    ptr = (uint32_t*)((uint8_t*)ptr + 4);
}
return 0;
}
