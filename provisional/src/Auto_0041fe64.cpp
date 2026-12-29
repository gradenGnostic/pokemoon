// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107374(int32_t);
void* FUN_00105500(int32_t, void*);
int32_t FUN_004a2d78(void*);
void FUN_003f15b8(void*);
extern "C" void Auto_0041fe64(void* arg0, void* arg1) __asm__("Auto_0041fe64");
extern "C" void Auto_0041fe64(void* arg0, void* arg1) {
void* buf = FUN_00105500(6, FUN_00107374(11)); if (buf) { ((uint8_t*)buf)[0] = 0; ((uint8_t*)buf)[1] = 2; ((uint8_t*)buf)[2] = 0; ((uint8_t*)buf)[3] = 0; ((uint8_t*)buf)[4] = 0; ((uint8_t*)buf)[5] = 0; } *(void**)((uint8_t*)arg0 + 0x20) = buf; int32_t r = FUN_004a2d78(arg0); if (r != 0) { ((uint8_t*)buf)[0] = 1; return; } if (*(void**)((uint8_t*)arg0 + 0x28)) { ((uint8_t*)buf)[4] = 1; void* p = *(void**)((uint8_t*)arg1 + 0x24); p = *(void**)((uint8_t*)p + 4); p = (void*)((uint8_t*)p + 0xEA0); uint16_t v = *(uint16_t*)((uint8_t*)p + 0x80); v = (uint16_t)((v & ~0x1C0u) | 0x40u); *(uint16_t*)((uint8_t*)p + 0x80) = v; } FUN_003f15b8(buf);
}
