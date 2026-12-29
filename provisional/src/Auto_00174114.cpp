// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_00174114() __asm__("Auto_00174114");
extern "C" uint8_t* Auto_00174114() {
void** g5 = *reinterpret_cast<void***>((uintptr_t)0x001741d8);
if (*reinterpret_cast<void**>((uintptr_t)g5 + 8) != 0) return 0;
int32_t r0 = reinterpret_cast<int32_t(*)(void)>((uintptr_t)0x0010694c)();
if (r0 < 0) return 0;
void* r4 = *reinterpret_cast<void**>((uintptr_t)0x001741e0);
void* r6 = *reinterpret_cast<void**>((uintptr_t)0x001741dc);
int32_t len = reinterpret_cast<int32_t(*)(void*)>((uintptr_t)0x00301170)(r4);
int32_t rr = reinterpret_cast<int32_t(*)(void*, void*, int32_t, int32_t)>((uintptr_t)0x00106a70)(r6, r4, len, 0);
if (rr < 0) return 0;
void* r0p = reinterpret_cast<void*>((uintptr_t)r6 - 4);
*reinterpret_cast<void**>((uintptr_t)g5 + 8) = r0p;
void* r1 = *reinterpret_cast<void**>((uintptr_t)g5 + 0x18);
void* r3 = *reinterpret_cast<void**>((uintptr_t)0x001741e4);
*reinterpret_cast<void**>(r0p) = r1;
for (int32_t i = 0; i < 8; ++i) {
 *reinterpret_cast<uint32_t*>((uintptr_t)r3 + (uintptr_t)i * 4) = 0;
 *reinterpret_cast<uint32_t*>((uintptr_t)r3 - 0x20 + (uintptr_t)i * 4) = 0;
 *reinterpret_cast<uint32_t*>((uintptr_t)r3 - 0x40 + (uintptr_t)i * 4) = 0;
}
*reinterpret_cast<uint8_t*>((uintptr_t)g5 + 1) = 0;
*reinterpret_cast<uint8_t*>((uintptr_t)g5 + 2) = 0;
*reinterpret_cast<uint32_t*>((uintptr_t)g5 + 0x1C) = 0;
*reinterpret_cast<uint32_t*>((uintptr_t)g5 + 0x20) = 0;
*reinterpret_cast<uint16_t*>((uintptr_t)g5 + 4) = 0;
*reinterpret_cast<uint16_t*>((uintptr_t)g5 + 6) = 0;
void* a = *reinterpret_cast<void**>((uintptr_t)0x001741e8);
reinterpret_cast<void(*)(void*)>((uintptr_t)0x0027a29c)(a);
void* b = *reinterpret_cast<void**>((uintptr_t)0x001741ec);
reinterpret_cast<void(*)(void*)>((uintptr_t)0x001055b8)(b);
return 0;
}
