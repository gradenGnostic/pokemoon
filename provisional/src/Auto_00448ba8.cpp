// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00498fd8(void*, uint32_t, uint32_t);
void FUN_002ec3ac(void*, uint32_t);
uint32_t FUN_00498754(void*, uint32_t);
extern "C" bool Auto_00448ba8(void* arg0, void* arg1, void* arg2) __asm__("Auto_00448ba8");
extern "C" bool Auto_00448ba8(void* arg0, void* arg1, void* arg2) {
uint8_t* p = (uint8_t*)arg0;
int r4 = 1;
if (((int(*)(void*))((void**) *(void**)p)[8])(arg0) != 0) {
  r4 = 0;
} else if (FUN_00498fd8(arg1, 0x20u, 0u) != 0) {
  FUN_002ec3ac(*(void**)(p + 0x10), 0u);
  r4 = 0;
} else if (FUN_00498754(arg2, 1u) != 0) {
  FUN_002ec3ac(*(void**)(p + 0x10), 1u);
  r4 = 0;
} else if (FUN_00498754(arg2, 2u) != 0) {
  FUN_002ec3ac(*(void**)(p + 0x10), 2u);
  r4 = 0;
}
return r4 != 0;
}
