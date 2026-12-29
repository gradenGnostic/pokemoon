// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001d9234(void*);
extern "C" void* FUN_00543010(void*);
extern "C" void* FUN_00190a78(void*, uint32_t);
extern "C" void* FUN_001e12d4(void*, uint32_t);
extern "C" void* FUN_00240c90(void*);
extern "C" void FUN_0017c1c0(void*, uint32_t, void*, uint32_t);
extern "C" void FUN_002300ac(void*);
extern "C" void* FUN_00236b80(uint32_t);
extern "C" void Auto_001d8d9c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001d8d9c");
extern "C" void Auto_001d8d9c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
FUN_001d9234(arg0); uint8_t* f = (uint8_t*)*(uint32_t*)0x001D8E4C; if (*f) { void* p = (void*)*(uint32_t*)0x001D8E50; FUN_00543010(*(void**)p); } void* t = (void*)*(uint32_t*)0x001D8E54; void* res = FUN_00190a78(t, 3); void* r0p = res; if (r0p) r0p = *(void**)((uint8_t*)r0p + 0xc); void* r5 = FUN_001e12d4(*(void**)((uint8_t*)r0p + 0x10), *(uint32_t*)((uint8_t*)arg0 + 0x90)); uint32_t buf[4]; buf[3] = *(uint32_t*)0x001D8E58; void* r2 = FUN_00240c90(buf); FUN_0017c1c0(r5, 2, r2, 1); FUN_002300ac(arg0); uint8_t* f2 = (uint8_t*)*(uint32_t*)0x001D8E5C; *f2 = 0; void* r0b = FUN_00236b80(1); *(uint8_t*)((uint8_t*)r0b + 0x97) = 1;
}
