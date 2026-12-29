// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0035e444(void* arg0);
extern "C" void Auto_0035e554(void* arg0) __asm__("Auto_0035e554");
extern "C" void Auto_0035e554(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* target = *(uint8_t**)(base + 0x10);
if (target == 0) return;
if (FUN_0035e444(*(void**)(base + 8)) != 0) return;
uint8_t* ctrl = *(uint8_t**)(base + 0xC);
if (*(int8_t*)(ctrl + 4) != 0) {
  uint8_t* obj = *(uint8_t**)(base + 4);
  uint32_t vtable = *(uint32_t*)target;
  ((void (*)(void*, uint32_t, uint32_t))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vtable))(target, *(uint32_t*)(obj + 8), *(uint32_t*)(obj + 0x10));
} else {
  uint32_t vtable = *(uint32_t*)target;
  ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vtable + 4))(target);
}
*(uint32_t*)(base + 0x10) = 0;
}
