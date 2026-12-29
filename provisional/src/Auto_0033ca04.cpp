// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0033dc68(void* arg0, void* arg1, uint32_t arg2, void* arg3);
void* FUN_0035f234(void* arg0, void* arg1);
extern "C" void* Auto_0033ca04(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0033ca04");
extern "C" void* Auto_0033ca04(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t* s = (uint8_t*)arg0;
uint32_t existing = *(uint32_t*)(s + 0x10);
if (existing != 0) {
    return (void*)(uintptr_t)existing;
}
*(uint8_t*)(s + 0x14) = (uint8_t)arg3;
*(uint32_t*)(s + 0x18) = (uint32_t)(uintptr_t)arg1;
void* r = FUN_00105500(0x0c, arg1);
if (r != 0) {
    r = FUN_0033dc68(r, arg1, 0x1000, (void*)s);
}
*(uint32_t*)(s + 0x10) = (uint32_t)(uintptr_t)r;
return FUN_0035f234(*(void**)((uint8_t*)r + 8), arg2);
}
