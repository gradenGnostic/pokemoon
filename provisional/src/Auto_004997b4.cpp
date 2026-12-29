// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_00499838;
extern "C" uint32_t Auto_004997b4(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_004997b4");
extern "C" uint32_t Auto_004997b4(void* arg0, int32_t arg1, uint32_t arg2) {
uint16_t c = *(uint16_t*)((uint8_t*)arg0 + 10);
void* o = *(void**)arg0;
void* r2;
if (c <= arg2) {
  r2 = 0;
} else {
  void* t = *(void**)((uint8_t*)arg0 + 4);
  r2 = *(void**)((uint8_t*)t + 8 + (arg2 << 5));
  r2 = (void*)((uint8_t*)r2 + (arg1 << 6));
}
return (uint32_t)((void*(*)(void*, void*, void*, uint32_t))(*(void***)o)[3])(o, (void*)GLOBAL_00499838, r2, 0);
}
