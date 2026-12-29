// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a20(void*, void*, uint32_t, uint32_t);
extern uintptr_t DAT_00170a44;
extern "C" void Auto_00170994(uint32_t* arg0) __asm__("Auto_00170994");
extern "C" void Auto_00170994(uint32_t* arg0) {
uint32_t* ref = arg0; uint16_t* half = (uint16_t*)((uint8_t*)arg0 + 4); for (;;) { int32_t cur = (int32_t)*ref; if (cur > 0) { *ref = (uint32_t)(cur - 1); return; } uint16_t h = *half; ++h; *half = h; FUN_00108a20((void*)DAT_00170a44, arg0, 1, 1); h = *half; --h; *half = h; }
}
