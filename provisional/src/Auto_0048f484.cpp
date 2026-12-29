// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t Auto_0048f484(void* arg0, uint32_t arg1) __asm__("Auto_0048f484");
extern "C" uint16_t Auto_0048f484(void* arg0, uint32_t arg1) {
uint32_t idx;
uint8_t* base;
idx = arg1;
if ((uint32_t)*(uint8_t*)((uint8_t*)arg0 + 8) <= idx) {
    idx = 0;
}
base = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 4);
return *(uint16_t*)(base + 2 + idx * 4);
}
