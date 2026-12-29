// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00190d74(void* arg0);
extern void* FUN_00240ba0(void* arg0);
extern void* FUN_00236f84(void* arg0);
extern uint32_t DAT_002285f8;
extern uint32_t DAT_002285fc;
extern "C" void* Auto_00228510(void* arg0) __asm__("Auto_00228510");
extern "C" void* Auto_00228510(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0x00) = DAT_002285f8;
uint8_t* p = base + 0x90;
uint32_t it = *(uint32_t*)(p + 0);
uint32_t end = *(uint32_t*)(p + 4);
while (it != end) {
  ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)it)((void*)(uintptr_t)it);
  it += 8;
}
FUN_00190d74((void*)(uintptr_t)*(uint32_t*)(p + 0));
p = p - 0x18;
it = *(uint32_t*)(p + 0);
end = *(uint32_t*)(p + 4);
while (it != end) {
  ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)it)((void*)(uintptr_t)it);
  it += 0x28;
}
FUN_00190d74((void*)(uintptr_t)*(uint32_t*)(p + 0));
p = p - 0x0c;
it = *(uint32_t*)(p + 0);
end = *(uint32_t*)(p + 4);
while (it != end) {
  ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)it)((void*)(uintptr_t)it);
  it += 8;
}
FUN_00190d74((void*)(uintptr_t)*(uint32_t*)(p + 0));
p = p - 0x20;
*(uint32_t*)(p + 0) = DAT_002285fc;
FUN_00190d74((void*)(uintptr_t)*(uint32_t*)(p + 8));
p = p - 0x4c;
*(uint32_t*)(p + 0x38) = DAT_002285fc;
FUN_00190d74((void*)(uintptr_t)*(uint32_t*)(p + 0x40));
void* r = FUN_00240ba0((void*)(p + 0x18));
r = (void*)((uint8_t*)r - 0x0c);
r = FUN_00236f84(r);
return (void*)((uint8_t*)r - 0x0c);
}
