// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d19d0(void*, int32_t, int32_t, uint32_t);
extern "C" void Auto_004ac398(int32_t* arg0, int32_t arg1) __asm__("Auto_004ac398");
extern "C" void Auto_004ac398(int32_t* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x80; if (*(uint8_t*)((uint8_t*)arg0 + 0x5a) != 0) { uint8_t* obj = *(uint8_t**)(base + 0xe4); uint8_t* vptr = *(uint8_t**)obj; void* fn = *(void**)(vptr + 0x18); int32_t res = ((int32_t(*)(void*, int32_t))fn)(obj, arg1); FUN_002d19d0(base, res, arg1, 0); *(uint8_t*)(base + 0x12f) = 1; }
}
