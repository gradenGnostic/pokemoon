// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0361660(void*, uint32_t, uint32_t);
extern "C" void Auto_00417828(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, double arg4) __asm__("Auto_00417828");
extern "C" void Auto_00417828(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, double arg4) {
void* field24 = *(void**)((uint8_t*)arg0 + 0x24);
uint32_t r = FUN_0361660(field24, (uint32_t)arg3 >> 16, (uint16_t)arg3);
void* vptr = *(void**)arg0;
void (*fn)(void*, uint32_t, uint32_t, uint32_t, double) = (void (*)(void*, uint32_t, uint32_t, uint32_t, double))(*(void**)((uint8_t*)vptr + 0x24));
fn(arg0, arg1, arg2, r, arg4);
}
