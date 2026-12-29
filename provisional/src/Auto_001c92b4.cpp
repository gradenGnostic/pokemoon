// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c92b4(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, float arg4, float arg5, float arg6) __asm__("Auto_001c92b4");
extern "C" void Auto_001c92b4(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, float arg4, float arg5, float arg6) {
uint32_t* out = reinterpret_cast<uint32_t*>(arg0);
uint8_t* sl = arg2;
uint32_t r = reinterpret_cast<uint32_t(*)(uint8_t*)>((uintptr_t)0x0017c144)(sl);
if (r == 0u) {
out[0] = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9444);
out[1] = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9440);
out[2] = 0x73u;
return;
}
uint8_t* allocated = reinterpret_cast<uint8_t*>((uintptr_t)reinterpret_cast<uint32_t(*)(uint32_t)>((uintptr_t)0x00190d9c)(0xF8u));
uint8_t* r4 = 0;
uint32_t r7 = 0u;
uint32_t spval = 0u;
if (allocated != 0) {
reinterpret_cast<void(*)(uint8_t*, uint32_t, uint32_t*)>((uintptr_t)0x001b9e64)(allocated, 2u, &spval);
r4 = allocated;
uint32_t vt0 = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9448);
*reinterpret_cast<uint32_t*>(r4) = vt0;
*reinterpret_cast<uint32_t*>(r4 + 0x68) = vt0 + 0x50u;
*reinterpret_cast<uint32_t*>(r4 + 0x6C) = 0u;
uint32_t r6 = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9450);
*reinterpret_cast<uint32_t*>(r4 + 0x70) = r6;
reinterpret_cast<void(*)(uint8_t*, uint32_t)>((uintptr_t)0x001794d4)(r4 + 0x74, *reinterpret_cast<uint32_t*>((uintptr_t)0x001C944C));
r4[0x78] = 0u;
*reinterpret_cast<uint32_t*>(r4 + 0x7C) = 0u;
uint8_t* r0_80 = reinterpret_cast<uint8_t*>((uintptr_t)reinterpret_cast<uint32_t(*)(uint8_t*)>((uintptr_t)0x0017c9ac)(r4 + 0x80));
r4 = r0_80 - 0x80;
*reinterpret_cast<uint32_t*>(r4 + 0xE0) = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9454);
*reinterpret_cast<uint32_t*>(r4 + 0xE4) = 0u;
*reinterpret_cast<uint32_t*>(r4 + 0xEC) = r6;
*reinterpret_cast<uint32_t*>(r4 + 0xE8) = 0u;
reinterpret_cast<void(*)(uint8_t*, uint32_t)>((uintptr_t)0x001794d4)(r4 + 0xF0, *reinterpret_cast<uint32_t*>((uintptr_t)0x001C944C));
*reinterpret_cast<uint32_t*>(r4 + 0xF4) = 0u;
}
uint32_t* vt = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(r4));
uint32_t out_local[3];
reinterpret_cast<void(*)(uint32_t*, uint8_t*, uint32_t, uint32_t, float, float, float)>((uintptr_t)vt[13])(out_local, r4, *reinterpret_cast<uint32_t*>(sl + 0x44), arg3, arg5, arg4, arg6);
if ((int32_t)out_local[0] < 0) {
uint32_t* ref = reinterpret_cast<uint32_t*>(r4 + 4);
(*ref)--;
if (*ref == 0u && r4[8] == 0u) {
r4[8] = 1u;
uint32_t* vt2 = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)vt2[1])(r4);
}
out[0] = out_local[0];
out[1] = out_local[1];
out[2] = out_local[2];
return;
}
uint8_t* r0x = reinterpret_cast<uint8_t*>((uintptr_t)reinterpret_cast<uint32_t(*)(void)>((uintptr_t)0x00232050)());
if (r0x != 0) r7 = *reinterpret_cast<uint32_t*>(r0x + 0x0C);
reinterpret_cast<void(*)(uint8_t*, uint8_t*, uint32_t)>((uintptr_t)0x00247bcc)(reinterpret_cast<uint8_t*>((uintptr_t)r7), r4, 0u);
out[0] = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9458);
out[1] = *reinterpret_cast<uint32_t*>((uintptr_t)0x001C9440);
out[2] = 0x73u;
}
