// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002ef948(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002ef948");
extern "C" uint32_t Auto_002ef948(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0; if ((*(uint32_t*)(self + 0x14) <= arg1) || (*(uint16_t*)arg2 == 0) || (arg3 == 0)) { return ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88)(0, 0, 0, 0); } if ((*(uint8_t*)(self + 0x1C) != 0) || (((uint32_t (*)(void*))(uintptr_t)0x00304F04)(*(void**)self) != 0)) { ((void (*)(void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x003052D0)(*(void**)self, arg1, arg2, arg3, 0, 0, arg4); } else { uint8_t* slot = (uint8_t*)(*(void**)(self + 0x30)) + arg1 * 24; *(uint32_t*)slot = arg1; const uint32_t* src = (const uint32_t*)arg2; *(uint32_t*)(slot + 4) = src[0]; *(uint32_t*)(slot + 8) = src[1]; *(uint32_t*)(slot + 12) = src[2]; *(uint32_t*)(slot + 16) = arg3; *(uint8_t*)(slot + 20) = (uint8_t)arg4; } *(uint32_t*)(self + 0x34) = arg3; return 0;
}
