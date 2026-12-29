// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001eb4dc(void* arg0, void* arg1, float arg2, float arg3, float arg4, float arg5) __asm__("Auto_001eb4dc");
extern "C" void Auto_001eb4dc(void* arg0, void* arg1, float arg2, float arg3, float arg4, float arg5) {
void* ip = *(void**)((uint8_t*)arg0 + 4);
uint8_t idx = *(uint8_t*)((uint8_t*)arg1 + 0x24);
void* obj = *(void**)((uint8_t*)ip + (uintptr_t)idx * 4);
void** vt = *(void***)obj;
void (*m)(void*, void*, float, float, float, float) = (void (*)(void*, void*, float, float, float, float))vt[3];
m(obj, arg1, arg2, arg3, arg4, arg5);
}
