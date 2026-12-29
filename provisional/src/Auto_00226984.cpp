// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t LIT_00226a24;
extern uintptr_t LIT_00226a28;
extern void* FUN_00236f28(void* arg0);
extern void FUN_00236f84(void* arg0);
extern void* FUN_00190d9c(uint32_t arg0);
extern void* FUN_001a5290(void* arg0);
extern void* FUN_00226638(void* arg0);
extern "C" void* Auto_00226984(void* arg0) __asm__("Auto_00226984");
extern "C" void* Auto_00226984(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t tmp[12];
*(uint32_t*)(self + 0) = (uint32_t)LIT_00226a24;
*(uint8_t*)(self + 4) = 3;
FUN_00236f28((void*)tmp);
*(void**)(self + 8) = (void*)0;
*(void**)(self + 0xc) = (void*)0;
*(void**)(self + 0x10) = (void*)0;
void* buf = FUN_00190d9c(0x100);
*(void**)(self + 8) = buf;
*(void**)(self + 0xc) = buf;
*(void**)(self + 0x10) = (void*)((uint8_t*)buf + 0x100);
FUN_00236f84((void*)tmp);
void* q = FUN_00236f28((void*)(self + 0x14));
q = FUN_00236f28((void*)((uint8_t*)q + 8));
q = FUN_00236f28((void*)((uint8_t*)q + 8));
q = FUN_00236f28((void*)((uint8_t*)q + 8));
q = FUN_001a5290((void*)((uint8_t*)q + 0x14));
uint8_t* out = (uint8_t*)q - 0x40;
*(uint32_t*)out = (uint32_t)LIT_00226a28;
FUN_00226638((void*)out);
return (void*)out;
}
