// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_00229660;
extern uintptr_t DAT_00229668;
void FUN_00190d74(void* arg0);
void* FUN_00240ba0(void* arg0);
void* FUN_00236f84(void* arg0);
extern "C" void* Auto_002295e0(void* arg0) __asm__("Auto_002295e0");
extern "C" void* Auto_002295e0(void* arg0) {
*(uintptr_t*)arg0 = DAT_00229660;
uint8_t* base = (uint8_t*)arg0 + 0x60;
uintptr_t it = *(uintptr_t*)base;
uintptr_t end = *(uintptr_t*)(base + 4);
while (it != end) {
  (*(void (**)(void*))*(uintptr_t*)it)((void*)it);
  it += 8;
}
FUN_00190d74((void*)*(uintptr_t*)base);
uint8_t* p = (uint8_t*)FUN_00240ba0((void*)(base - 0x20));
uint8_t* q = p - 0x40;
*(uintptr_t*)(p - 0x18) = DAT_00229668;
FUN_00190d74((void*)*(uintptr_t*)(p - 0x10));
*(uintptr_t*)(q + 0x14) = DAT_00229668;
FUN_00190d74((void*)*(uintptr_t*)(q + 0x1c));
void* s = FUN_00236f84((void*)(q + 0x0c));
return (void*)((uint8_t*)s - 0x0c);
}
