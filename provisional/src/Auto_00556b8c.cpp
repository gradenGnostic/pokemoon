// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00556b8c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_00556b8c");
extern "C" void Auto_00556b8c(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint32_t r4 = static_cast<uint32_t>(arg1);
uint32_t r8 = arg2;
uint32_t r7 = arg3;
float s16 = arg4;
if (r4 == 0) return;
int32_t r5 = 0;
while (r5 < 16) {
    if ((r4 & 1U) != 0U) {
        void* r0 = *(void**)((uintptr_t)arg0 + 0x90 + (uintptr_t)r5 * 4);
        if (r0 != 0) {
            r0 = (void*)((char*)r0 + (static_cast<int32_t>(r7) >> 1));
            void* target;
            if ((r7 & 1U) != 0U) {
                void* r1 = *(void**)r0;
                target = *(void**)((uintptr_t)r1 + r8);
            } else {
                target = (void*)(uintptr_t)r8;
            }
            reinterpret_cast<void(*)(void*, float)>(target)(r0, s16);
        }
    }
    ++r5;
    r4 >>= 1;
}
}
