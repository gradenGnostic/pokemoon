// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b91d0(void* arg0);
void FUN_002b9168(void* arg0);
extern "C" uint32_t Auto_002bcef8(void* arg0, int32_t arg1) __asm__("Auto_002bcef8");
extern "C" uint32_t Auto_002bcef8(void* arg0, int32_t arg1) {
uint8_t* p8;
uint8_t* base;
uint32_t saved;
uint32_t cb;
uint32_t cb_arg;
if (*(uint32_t*)((uint8_t*)arg0 + 4) == 0) {
  return 0;
}
p8 = *(uint8_t**)((uint8_t*)arg0 + 8);
base = p8 - 0x58;
if (*(int32_t*)(p8 - 0x18) > arg1) {
  return 0;
}
saved = *(uint32_t*)(base + 8);
cb = *(uint32_t*)(base + 0x0c);
cb_arg = *(uint32_t*)(base + 0x10);
FUN_002b91d0(base);
FUN_002b9168(base);
if (cb != 0) {
  ((void (*)(void*, uint32_t, uint32_t))(uint32_t)cb)(base, 2u, cb_arg);
}
return saved;
}
