// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0039a854(void*);
float FUN_004a57bc(void*, int32_t, int32_t);
int32_t FUN_004a5608(void*, int32_t);
void FUN_0049def0(void*, int32_t, float, float, int32_t);
void FUN_00445928(int32_t);
extern "C" void Auto_0039fd1c(void* arg0, void* arg1) __asm__("Auto_0039fd1c");
extern "C" void Auto_0039fd1c(void* arg0, void* arg1) {
FUN_0039a854(arg0); float f17 = *(float*)((uint8_t*)arg0 + 0x12C); float f18 = *(float*)((uint8_t*)arg0 + 0x130); void* o = *(void**)((uint8_t*)arg0 + 0xF8); float f0 = FUN_004a57bc(o, 0, 0x1F); float f16 = f0; float diff = (f17 + f18) - f0; if (diff < 0.0f) diff = -diff; if (diff != 0.0f) f17 = f16; void* o2 = *(void**)((uint8_t*)arg0 + 0xF8); int32_t r = FUN_004a5608(o2, 0); void* dest = (uint8_t*)arg0 + 0x494; int32_t x = *(int32_t*)((uint8_t*)arg0 + 0x30C); FUN_0049def0(dest, r, f17, f16, x); void* d8 = *(void**)((uint8_t*)arg0 + 0xD8); void* e0 = *(void**)((uint8_t*)arg0 + 0xE0); if (d8 == 0 && e0 == 0) { void* p454 = *(void**)((uint8_t*)arg0 + 0x454); if (p454 != 0) { FUN_00445928(0); return; } }
}
