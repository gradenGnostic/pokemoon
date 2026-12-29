// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_0055057c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0055057c");
extern "C" uint64_t Auto_0055057c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* obj = (uint8_t*)((void*(*)(void*,uint32_t))(uintptr_t)0x0019D660)(arg0, 0x73);
uint32_t c0 = *(uint32_t*)(uintptr_t)0x00550644;
*(uint32_t*)(obj + 0) = c0;
*(uint32_t*)(obj + 0x10) = c0 + 0x134;
((void(*)(void*,uint32_t))(uintptr_t)0x0020E2D0)((void*)(obj + 0x18), 0);
uint8_t* r4 = obj;
*(uint16_t*)(r4 + 0x38) = 0x73;
void* mem = ((void*(*)(uint32_t))(uintptr_t)0x0017A570)(0x44);
void* child = 0;
if (mem != 0) {
  child = ((void*(*)(void*,uint32_t))(uintptr_t)0x0020E2D0)(mem, 0);
}
void* tmp = ((void*(*)(void*))(uintptr_t)0x0047AAA4)(r4);
((void(*)(void*,uint32_t,void*))(uintptr_t)0x001C8FE8)(tmp, 0x73, child);
*(uint8_t*)(r4 + 0x14) = 0;
((void(*)(void))(uintptr_t)0x00104DB8)();
uint32_t r8 = *(uint32_t*)(uintptr_t)0x0055064C;
*(uint32_t*)(r4 + 0x60) = 0x10;
*(uint32_t*)(r4 + 0x10) = r8 + 0x18C;
uint32_t r7 = r8 + 0x26C;
uint32_t r1 = *(uint32_t*)(uintptr_t)0x00550648;
*(uint32_t*)(r4 + 0x5C) = r7;
*(uint32_t*)(r4 + 0) = r8;
*(uint8_t*)(r4 + 0x64) = 1;
*(uint32_t*)(r4 + 0x68) = 0xA7;
*(uint32_t*)(r4 + 0x6C) = r1;
*(uint32_t*)(r4 + 0x70) = 0x4000;
*(uint32_t*)(r4 + 0x74) = 0x8000;
uint32_t high = *(uint32_t*)(uintptr_t)0x00550650;
return ((uint64_t)high << 32) | (uint64_t)(uintptr_t)r4;
}
