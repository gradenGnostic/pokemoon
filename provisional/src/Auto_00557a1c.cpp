// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002c3eec(int32_t);
extern "C" void* Auto_00557a1c(int32_t arg0) __asm__("Auto_00557a1c");
extern "C" void* Auto_00557a1c(int32_t arg0) {
void* obj = FUN_002c3eec(arg0); uint8_t* p = (uint8_t*)obj; *(uint32_t*)(p + 0x44) = *(uint32_t*)(uintptr_t)0x00557A5C; *(float*)(p + 0x30) = *(float*)(uintptr_t)0x00557A54; *(uint32_t*)(p + 0x3C) = 4; *(uint32_t*)(p + 0x40) = 0; *(float*)(p + 0x34) = *(float*)(uintptr_t)0x00557A58; *(float*)(p + 0x38) = *(float*)(uintptr_t)0x00557A58; return obj;
}
