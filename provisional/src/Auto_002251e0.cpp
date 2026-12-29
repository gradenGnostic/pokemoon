// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002251e0(void* arg0, void* arg1) __asm__("Auto_002251e0");
extern "C" void Auto_002251e0(void* arg0, void* arg1) {
void* r4 = arg0;
void* r5 = arg1;
*(uint8_t*)((uint8_t*)r5 + 4) = 0;
int8_t r6 = *(int8_t*)((uint8_t*)r4 + 0x3b);
uint32_t sp0 = 0;
if (r6 == 0) {
 reinterpret_cast<void(*)(void*,void*)>((uintptr_t)0x0053e534)(r4, (uint8_t*)r5 + 4);
 if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
 reinterpret_cast<void(*)(void*,void*)>((uintptr_t)0x0053e594)(r4, &sp0);
 if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
}
if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
uint32_t r7 = *(uint32_t*)((uint8_t*)r4 + 0x0c);
reinterpret_cast<void(*)(void*,void*)>((uintptr_t)0x0053e594)(r4, (uint8_t*)r5 + 8);
if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
reinterpret_cast<void(*)(void*,void*)>((uintptr_t)0x0053e604)(r4, (uint8_t*)r5 + 0x0c);
if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
reinterpret_cast<void(*)(void*,void*)>((uintptr_t)0x0053e668)(r4, (uint8_t*)r5 + 0x10);
if (*(uint8_t*)((uint8_t*)r4 + 4) != 0) return;
if (r6 != 0) return;
uint32_t r0v = sp0 + r7;
uint32_t r1v = *(uint32_t*)((uint8_t*)r4 + 0x0c);
if (r1v > r0v) {
 *(uint8_t*)((uint8_t*)r4 + 4) = 1;
} else {
 void* p = *(void**)((uint8_t*)r4 + 8);
 uint32_t r1b = *(uint32_t*)((uint8_t*)p + 0x10);
 if (r1b >= r0v) *(uint32_t*)((uint8_t*)r4 + 0x0c) = r0v;
 else *(uint8_t*)((uint8_t*)r4 + 4) = 1;
}
}
