// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void* arg0);
void FUN_0030181c(void* arg0);
extern uint32_t DAT_003df2c0;
extern "C" void* Auto_003df21c(void* arg0) __asm__("Auto_003df21c");
extern "C" void* Auto_003df21c(void* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint32_t v;
*(uint32_t*)b = DAT_003df2c0;
v = *(uint32_t*)(b + 8);
if (v != 0) { FUN_00357cd8((void*)v); *(uint32_t*)(b + 8) = 0; }
v = *(uint32_t*)(b + 4);
if (v != 0) { FUN_0030181c((void*)v); *(uint32_t*)(b + 4) = 0; }
*(uint32_t*)(b + 0x0c) = 0;
*(uint32_t*)(b + 0x10) = 0;
*(uint32_t*)(b + 0x14) = 0;
v = *(uint32_t*)(b + 0x18);
if (v != 0) {
  uint32_t vt = *(uint32_t*)(void*)v;
  ((void (*)(void*))(void*)*(uint32_t*)((uint8_t*)(void*)vt + 4))((void*)v);
  *(uint32_t*)(b + 0x18) = 0;
}
b = (uint8_t*)arg0 + 4;
v = *(uint32_t*)(b + 4);
if (v != 0) { FUN_00357cd8((void*)v); *(uint32_t*)(b + 4) = 0; }
v = *(uint32_t*)b;
if (v != 0) { FUN_0030181c((void*)v); *(uint32_t*)b = 0; }
*(uint32_t*)(b + 8) = 0;
*(uint32_t*)(b + 0x0c) = 0;
*(uint32_t*)(b + 0x10) = 0;
return arg0;
}
