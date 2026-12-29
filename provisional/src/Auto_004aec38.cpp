// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00498fd8(void*, uint32_t, uint32_t);
uint32_t FUN_00498754(void*, uint32_t);
uint32_t FUN_002ec3ac(void*, uint32_t);
extern "C" bool Auto_004aec38(void* arg0, void* arg1, void* arg2) __asm__("Auto_004aec38");
extern "C" bool Auto_004aec38(void* arg0, void* arg1, void* arg2) {
void* r5 = (void*)((uint8_t*)arg0 - 0xc4);
void* obj = *(void**)r5;
if (((uint32_t (*)(void*))(*(void**)((uint8_t*)obj + 0x20)))(r5) != 0u) return false;
if (FUN_00498fd8(arg1, 0x20u, 0u) != 0u) { FUN_002ec3ac(*(void**)((uint8_t*)r5 + 0x10), 0u); return false; }
if (FUN_00498fd8(arg1, 0x40u, 0u) != 0u) { FUN_002ec3ac(*(void**)((uint8_t*)r5 + 0x10), 1u); return false; }
if (FUN_00498754(arg2, 1u) != 0u) { FUN_002ec3ac(*(void**)((uint8_t*)r5 + 0x10), 2u); return false; }
if (FUN_00498754(arg2, 2u) != 0u) { FUN_002ec3ac(*(void**)((uint8_t*)r5 + 0x10), 3u); return false; }
return true;
}
