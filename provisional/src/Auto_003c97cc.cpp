// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003c97cc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003c97cc");
extern "C" void Auto_003c97cc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t buf[12];
uint32_t r5 = arg2;
((void (*)(void*))(uintptr_t)0x003DED8C)(buf);
void* r0 = ((void* (*)(void*, uint32_t))(uintptr_t)0x003DE8C8)(buf, r5);
((void (*)(void*))(uintptr_t)0x00357688)(r0);
}
