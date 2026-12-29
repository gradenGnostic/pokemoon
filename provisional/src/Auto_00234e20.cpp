// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_001823e0(void*);
extern "C" uint8_t* Auto_00234e20(uint8_t* arg0) __asm__("Auto_00234e20");
extern "C" uint8_t* Auto_00234e20(uint8_t* arg0) {
uint8_t* p = arg0;
*(uint32_t*)(p + 0) = 0;
uint8_t __stack[12];
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 16) = 0;
*(uint32_t*)(p + 20) = 0;
func_001823e0(__stack);
uint32_t __t0 = *(const uint32_t*)(__stack + 0);
uint32_t __t1 = *(const uint32_t*)(__stack + 4);
*(uint32_t*)(p + 16) = __t0;
*(uint32_t*)(p + 20) = __t1;
*(uint32_t*)(p + 24) = 0;
*(uint32_t*)(p + 28) = 0;
*(uint32_t*)(p + 32) = 0;
*(uint32_t*)(p + 36) = 2;
return p;
}
