// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b918(void*);
void FUN_0017ab98(void*, void*);
void FUN_0017a8f0(void*, void*, const void*, uint32_t);
void FUN_001db184(void*, void*, uint32_t, uint32_t);
void FUN_0017b9dc(void*);
extern const void* PTR_001de010;
extern const void* PTR_001de014;
extern "C" void Auto_001ddf78(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_001ddf78");
extern "C" void Auto_001ddf78(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t tmp[0x68];
uint8_t out[0x10];
FUN_0017b918((void*)tmp);
FUN_0017ab98((void*)tmp, arg1);
FUN_0017a8f0((void*)out, (void*)tmp, PTR_001de010, (uint32_t)(uintptr_t)arg2);
FUN_0017a8f0((void*)out, (void*)tmp, PTR_001de014, (uint32_t)(uintptr_t)arg3);
uint32_t obj = *(uint32_t*)((uint8_t*)arg0 + 0x28);
if (obj != 0u) {
  uint8_t* p = (uint8_t*)arg4;
  uint32_t a = *(uint32_t*)(p + 0x0c);
  uint32_t b = *(uint32_t*)(p + 0x10);
  uint32_t c = *(uint32_t*)(p + 0x18);
  FUN_001db184((void*)(uintptr_t)obj, (void*)tmp, c + a, b);
}
*(uint32_t*)((uint8_t*)arg0 + 0x24) = *(uint32_t*)((uint8_t*)arg0 + 0x24) + 1u;
FUN_0017b9dc((void*)tmp);
}
