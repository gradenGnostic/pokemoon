// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b4a58(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint8_t arg4, float arg5, float arg6) __asm__("Auto_003b4a58");
extern "C" void Auto_003b4a58(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint8_t arg4, float arg5, float arg6) {
*(uint32_t*)((uintptr_t)arg0 + 4) = arg1;
*(uint8_t*)((uintptr_t)arg0 + 8) = 1;
*(uint32_t*)((uintptr_t)arg0 + 0xc) = 0;
*(uint32_t*)arg0 = *(const uint32_t*)(uintptr_t)0x003B4AA8;
*(uint8_t*)((uintptr_t)arg0 + 0x10) = arg2;
*(uint32_t*)((uintptr_t)arg0 + 0x14) = arg3;
*(uint8_t*)((uintptr_t)arg0 + 0x18) = arg4;
*(float*)((uintptr_t)arg0 + 0x1c) = arg5;
*(float*)((uintptr_t)arg0 + 0x20) = arg6;
}
