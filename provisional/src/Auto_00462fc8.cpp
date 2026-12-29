// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004a2c9c(void*);
extern uint32_t FUN_003d820c(void*);
extern uint32_t FUN_003d8f30(void*);
extern uint32_t FUN_003d8fd0(void*);
extern "C" uint32_t Auto_00462fc8(void* arg0) __asm__("Auto_00462fc8");
extern "C" uint32_t Auto_00462fc8(void* arg0) {
void* v0 = *(void**)((uint8_t*)arg0 + 36);
if (v0 == 0) {
  return 1;
}
uint32_t r = FUN_004a2c9c(v0);
v0 = *(void**)((uint8_t*)arg0 + 36);
if (r != 0) {
  FUN_003d820c(v0);
  return 0;
}
FUN_003d8f30(v0);
v0 = *(void**)((uint8_t*)arg0 + 36);
FUN_003d8fd0(v0);
v0 = *(void**)((uint8_t*)arg0 + 36);
if (v0 != 0) {
  uint8_t* vptr = *(uint8_t**)v0;
  ((void (*)(void*))(*(void**)(vptr + 16)))(v0);
  *(void**)((uint8_t*)arg0 + 36) = 0;
}
return 1;
}
