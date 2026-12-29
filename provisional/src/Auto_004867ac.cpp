// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489b74(uint8_t*, uint32_t*);
extern "C" uint32_t Auto_004867ac(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004867ac");
extern "C" uint32_t Auto_004867ac(uint8_t* arg0, uint32_t* arg1) {
uint8_t* base = *(uint8_t**)(arg0 + 4);
uint32_t r5 = FUN_00489b74(base, arg1);
uint8_t* child = *(uint8_t**)(arg0 + 8);
if (child) {
  uint8_t flag = child[4];
  uint32_t r0 = 0;
  if (flag) {
    void* vt = *(void**)child;
    uint32_t (*fn)(void*, uint32_t*) = ((uint32_t (**)(void*, uint32_t*))vt)[0x34 / sizeof(void*)];
    r0 = fn(child, arg1);
  }
  r5 |= r0;
}
return r5;
}
