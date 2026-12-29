// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x240ADC;
void fn_0x240850(void*,uintptr_t);
void fn_0x2409ac(void*,void*,uintptr_t);
extern "C" void* Auto_00240a2c(void* arg0, void* arg1) __asm__("_ZN2nn3nex7qBufferC1ERKS1_");
extern "C" void* Auto_00240a2c(void* arg0, void* arg1) {
void* __self = arg0; void* __other = arg1; *(uint32_t*)((char*)__self + 4) = 0; *(uint32_t*)((char*)__self + 4) = 1; *(uint8_t*)((char*)__self + 8) = 0; *(void**)((char*)__self + 0) = g_0x240ADC; *(uintptr_t*)((char*)__self + 0x0C) = 0; *(uintptr_t*)((char*)__self + 0x10) = 0; *(uintptr_t*)((char*)__self + 0x14) = 0; *(uintptr_t*)((char*)__self + 0x18) = 0; *(uintptr_t*)((char*)__self + 0x1C) = 0; uintptr_t __otherC = *(uintptr_t*)((char*)__other + 0x0C); uintptr_t __other18 = *(uintptr_t*)((char*)__other + 0x18); uintptr_t __size = (__other18 != __otherC) ? (__other18 - __otherC) : 0; fn_0x240850(__self, __size); if (__self != __other) { uintptr_t __data = *(uintptr_t*)((char*)__self + 0x1C); if (__data != 0) { uintptr_t __off = *(uintptr_t*)((char*)__self + 0x0C); uintptr_t __p = __data + __off; *(uintptr_t*)((char*)__self + 0x14) = __p; *(uintptr_t*)((char*)__self + 0x10) = __p; } else { uintptr_t __off = *(uintptr_t*)((char*)__self + 0x0C); *(uintptr_t*)((char*)__self + 0x14) = __off; *(uintptr_t*)((char*)__self + 0x10) = __off; } uintptr_t __src = *(uintptr_t*)((char*)__other + 0x10); uintptr_t __copySize = (*(uintptr_t*)((char*)__other + 0x14) != __src) ? (*(uintptr_t*)((char*)__other + 0x14) - __src) : 0; fn_0x2409ac(__self, (void*)__src, __copySize); } return __self;
}
