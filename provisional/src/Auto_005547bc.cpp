// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005547bc(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_005547bc");
extern "C" void Auto_005547bc(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
void* obj = (void*)*(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t* vt = (uint32_t*)*(uint32_t*)obj;
void* fn = (void*)vt[3];
((void (*)(void*, void*, void*, void*, void*))fn)(obj, fn, arg2, arg3, arg4);
}
