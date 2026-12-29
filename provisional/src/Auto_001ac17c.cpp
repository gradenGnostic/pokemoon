// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050(void*);
extern "C" void Auto_001ac17c(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint64_t arg4, uint32_t arg5) __asm__("Auto_001ac17c");
extern "C" void Auto_001ac17c(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint64_t arg4, uint32_t arg5) {
void* r5 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg1) + 0x90);
uint64_t u5 = arg4;
uint32_t u6 = arg5;
float f0 = *reinterpret_cast<const float*>(&u5);
float f1 = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(&u5) + 4);
float f2 = *reinterpret_cast<const float*>(&u6);
void* r0 = fn_0x232050(arg0);
void* r4;
if (r0 != 0) {
    r4 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc)) + 0x50);
} else {
    r4 = reinterpret_cast<void*>(0x50);
}
void* vt = *reinterpret_cast<void**>(r4);
void (*f8)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8);
f8(r4);
float local[3] = {f0, f1, f2};
void* vtable = *reinterpret_cast<void**>(r5);
void (*ip)(void*, void*, uint32_t, void*, float, float, float) = *reinterpret_cast<void(**)(void*, void*, uint32_t, void*, float, float, float)>(reinterpret_cast<uint8_t*>(vtable) + 0x78);
ip(arg0, r5, arg2, arg3, local[0], local[1], local[2]);
void* vt2 = *reinterpret_cast<void**>(r4);
void (*f12)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt2) + 0xc);
f12(r4);
}
