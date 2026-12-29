// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00174ca4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00174ca4");
extern "C" void Auto_00174ca4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
void* r4 = arg0; uint32_t r5 = arg4; *(uint32_t*)((uintptr_t)r4 + 0x14) = arg5; uint32_t r6 = ((arg1 + r5 - 1) / r5) * r5; *(uint32_t*)((uintptr_t)r4 + 0x18) = r6; uint32_t r7 = ((arg2 + r5 - 1) / r5) * r5; *(uint32_t*)((uintptr_t)r4 + 0x1c) = r7; uint32_t r1 = ((arg2 + arg3 - r7) / r6) * r6; *(uint32_t*)((uintptr_t)r4 + 0x20) = r1; r1 = r1 + r7 - r6; *(uint32_t*)((uintptr_t)r4 + 0x2c) = 0; *(uint32_t*)((uintptr_t)r4 + 0x28) = r5; if (r7 <= r1) { uint32_t* cur = 0; uint32_t addr = r1; do { *(uint32_t*)(uintptr_t)addr = (uint32_t)(uintptr_t)cur; cur = (uint32_t*)addr; addr -= r6; } while (r7 <= addr); *(uint32_t*)((uintptr_t)r4 + 0x24) = (uint32_t)(uintptr_t)cur; } else { *(uint32_t*)((uintptr_t)r4 + 0x24) = 0; }
}
