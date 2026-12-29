// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_0035a078(void*);
extern float g_0034d81c_0;
extern float g_0034d81c_1;
extern "C" void* Auto_0034d81c(int32_t arg0) __asm__("Auto_0034d81c");
extern "C" void* Auto_0034d81c(int32_t arg0) {
void* p0 = sub_0035a078((void*)(uintptr_t)arg0);
void* p1 = sub_0035a078((void*)((uintptr_t)p0 + 0x40));
void* p2 = sub_0035a078((void*)((uintptr_t)p1 + 0x40));
void* R = (void*)((uintptr_t)p2 + 0x40);
float s0 = g_0034d81c_0;
float s1 = g_0034d81c_1;
*(float*)R = s0;
*(float*)((uintptr_t)R + 4) = s0;
*(float*)((uintptr_t)R + 8) = s0;
*(float*)((uintptr_t)R + 12) = s1;
return (void*)((uintptr_t)R - 0xc0);
}
