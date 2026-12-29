// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ece18(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003ece18");
extern "C" void Auto_003ece18(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
void* obj = arg1;
void* vt = *(void**)obj;
void* fn1 = *(void**)((uint8_t*)vt + 0x38);
((void (*)(void*, uint32_t, uint32_t, uint32_t))fn1)(obj, arg2, arg4, arg5);
void* vt2 = *(void**)obj;
void* fn2 = *(void**)((uint8_t*)vt2 + 0x40);
((void (*)(void*, uint32_t, uint32_t, uint32_t))fn2)(obj, arg3, arg4, arg5);
}
