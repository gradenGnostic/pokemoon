// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001A0808;
extern void* g_001A080C;
extern void* g_001A0810;
extern void* g_001A0814;
void* FUN_0017a570(uint32_t);
void* FUN_00190d9c(uint32_t);
extern "C" void Auto_001a0730() __asm__("Auto_001a0730");
extern "C" void Auto_001a0730() {
void* r6 = g_001A0808;
void** vt = *(void***)r6;
((void(*)(void*))vt[2])(r6);
void* r8 = g_001A080C;
if (*(int32_t*)((uintptr_t)r8 + 0x18) == 0) {
  void* r4 = FUN_0017a570(0x18);
  if (r4 != 0) {
    *(uint32_t*)((uintptr_t)r4 + 0) = 0;
    *(uint32_t*)((uintptr_t)r4 + 4) = 0;
    *(uint32_t*)((uintptr_t)r4 + 8) = 0;
    *(uint32_t*)((uintptr_t)r4 + 12) = 0;
    *(uint32_t*)((uintptr_t)r4 + 16) = 0;
    *(uint32_t*)((uintptr_t)r4 + 20) = 0;
    int32_t r7 = 1;
    void* r5 = FUN_00190d9c(0xc);
    void* r0 = FUN_00190d9c(0xc);
    *(void**)((uintptr_t)r5 + 8) = r0;
    *(uint32_t*)r5 = *(uint32_t*)r4;
    *(uint32_t*)((uintptr_t)r5 + 4) = (uint32_t)r7;
    *(void**)r4 = r5;
    void* r0b = *(void**)((uintptr_t)r5 + 8);
    void* r2 = (void*)((uintptr_t)r0b + 0xc);
    *(void**)((uintptr_t)r4 + 8) = r0b;
    *(void**)((uintptr_t)r4 + 12) = r2;
    r0b = *(void**)((uintptr_t)r4 + 8);
    r2 = (void*)((uintptr_t)r0b + 0xc);
    *(void**)((uintptr_t)r4 + 16) = r0b;
    *(void**)((uintptr_t)r4 + 8) = r2;
    *(void**)r0b = r0b;
    r0b = *(void**)((uintptr_t)r4 + 16);
    *(void**)((uintptr_t)r0b + 4) = r0b;
  }
  *(void**)((uintptr_t)r8 + 0x1c) = r4;
}
int32_t cnt = *(int32_t*)((uintptr_t)r8 + 0x18);
cnt++;
*(int32_t*)((uintptr_t)r8 + 0x18) = cnt;
*reinterpret_cast<void**>(g_001A0814) = g_001A0810;
void** vt2 = *(void***)r6;
((void(*)(void*))vt2[3])(r6);
}
