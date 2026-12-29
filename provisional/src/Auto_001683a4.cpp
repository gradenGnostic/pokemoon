// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001683a4(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, void* arg4, uint32_t arg5) __asm__("Auto_001683a4");
extern "C" void Auto_001683a4(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, void* arg4, uint32_t arg5) {
void* base = arg0; uint32_t cfg = ((const uint32_t*)base)[1]; uint32_t idx; if (cfg == 0) idx = 2; else if ((int32_t)cfg < 0) { if ((int32_t)cfg >= -8) idx = 1; else idx = 0; } else { if ((int32_t)cfg <= 8) idx = 3; else idx = 4; } uint32_t* p = (uint32_t*)((uint8_t*)base + idx * 4); void* target = (void*)(uintptr_t)p[3]; void** vt = *(void***)target; typedef void (*Fn)(void*, void*, uint32_t, int32_t, void*, uint32_t); ((Fn)vt[8])(target, arg1, arg2, arg3, arg4, arg5);
}
