// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001f16ac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, double arg5) __asm__("Auto_001f16ac");
extern "C" void Auto_001f16ac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, double arg5) {
int32_t* r4 = (int32_t*)arg1;
void* sb = arg0;
float s16 = *reinterpret_cast<float*>(&arg5);
float s17 = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(&arg5) + 4);
void* r0 = reinterpret_cast<void*(*)(void)>(static_cast<uintptr_t>(0x00232050u))();
void* r1 = r0 ? *reinterpret_cast<void**>(static_cast<uint8_t*>(r0) + 0x0C) : 0;
r0 = r1 ? r1 : 0;
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) + 0x50);
void* r5 = r0;
void* r1v = *reinterpret_cast<void**>(r0);
void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(r1v) + 8);
reinterpret_cast<void(*)(void*)>(reinterpret_cast<uintptr_t>(fn))(r5);
void* r8 = arg4;
void* r0a = static_cast<void*>(reinterpret_cast<uint8_t*>(r4) + 0x70);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x68) = arg2;
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x00593108u))(r0a, r8);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x6C) = arg3;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r4) + 0x88) = s16;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r4) + 0x90) = s17;
void* r0b = reinterpret_cast<void*(*)(void)>(static_cast<uintptr_t>(0x00232050u))();
r0b = *reinterpret_cast<void**>(static_cast<uint8_t*>(r0b) + 0x10);
r0b = reinterpret_cast<void*(*)(void*, int32_t)>(static_cast<uintptr_t>(0x001E12D4u))(r0b, *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x68));
void* r1b = *reinterpret_cast<void**>(static_cast<uint8_t*>(r0b) + 0x74);
void* r0c = static_cast<void*>(reinterpret_cast<uint8_t*>(r4) + 0xA8);
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x001E8030u))(r0c, r1b);
void* g3 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001F1788u));
void* ipg = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001F1790u));
void* r0str = reinterpret_cast<void*>(static_cast<uintptr_t>(0x001F178Cu));
uint8_t buf[0x20];
*reinterpret_cast<void**>(buf + 0x0C) = r0str;
*reinterpret_cast<void**>(buf) = ipg;
double d = *reinterpret_cast<double*>(static_cast<uint8_t*>(g3) + 0x40);
*reinterpret_cast<double*>(buf + 4) = d;
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x001B9E24u))(r4, buf);
*reinterpret_cast<uint8_t*>(buf + 0x10) = 1;
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x00240C5Cu))(sb, buf + 0x10);
void* r1d = *reinterpret_cast<void**>(r5);
void* fn2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r1d) + 0x0C);
reinterpret_cast<void(*)(void*)>(reinterpret_cast<uintptr_t>(fn2))(r5);
}
