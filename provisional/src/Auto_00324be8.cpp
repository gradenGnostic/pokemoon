// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00324be8(void* arg0) __asm__("Auto_00324be8");
extern "C" void* Auto_00324be8(void* arg0) {
uint8_t* obj = (uint8_t*)((void*(*)(void*))(uintptr_t)0x003248C0)(arg0);
*(uint32_t*)(obj + 0x0C) = 0;
uint32_t lit = *(uint32_t*)(uintptr_t)0x00324C1C;
*(uint32_t*)(obj + 0x00) = lit;
*(uint32_t*)(obj + 0x08) = lit + 0x1C;
*(uint32_t*)(obj + 0x10) = 0;
*(uint32_t*)(obj + 0x14) = 0;
*(uint32_t*)(obj + 0x18) = 0;
*(uint32_t*)(obj + 0x1C) = 0;
return obj;
}
