// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003c8394(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003c51cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c51cc");
extern "C" void Auto_003c51cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* obj = FUN_003c8394(arg0, arg1, arg2, arg3);
void* field = *(void**)((uint8_t*)obj + 12);
void** vt = *(void***)((uint8_t*)field);
void (*fn)(void*, void*) = (void(*)(void*, void*))vt[1];
fn(field, obj);
}
