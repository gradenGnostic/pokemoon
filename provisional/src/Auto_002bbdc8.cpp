// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ab5d0(void*);
extern "C" void Auto_002bbdc8(void* arg0) __asm__("Auto_002bbdc8");
extern "C" void Auto_002bbdc8(void* arg0) {
if (*(uint32_t*)((uint8_t*)arg0 + 0x3c) != 0) {
  FUN_002ab5d0(*(void**)((uint8_t*)arg0 + 0x24));
}
}
