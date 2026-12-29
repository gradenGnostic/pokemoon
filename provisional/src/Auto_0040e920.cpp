// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_417c18(void*);
int sub_4a5d00(void*);
int sub_4a59a0(void*);
extern "C" void Auto_0040e920(void* arg0, int32_t arg1, void* arg2, float arg3) __asm__("Auto_0040e920");
extern "C" void Auto_0040e920(void* arg0, int32_t arg1, void* arg2, float arg3) {
void* r6 = arg0;
int32_t sl = arg1;
void* sb = arg2;
float s16 = arg3;
sub_417c18(r6);
uint8_t* g = (uint8_t*)(*(uint32_t*)0x40E9C8U);
uint32_t r8 = *(uint32_t*)(g + 0x18);
int32_t r7 = *(int32_t*)(g + 0x1c);
for (uint32_t i = 0; i < 14; ++i) {
    uint8_t* r5 = (uint8_t*)r6 + i * 216 + 0x114;
    if (sub_4a5d00(r5) == 0) continue;
    if (sub_4a59a0(r5) == 0) continue;
    uint8_t* r0p = r5 + (r7 >> 1);
    void* fn;
    if ((r7 & 1) == 0) {
        fn = (void*)(uintptr_t)r8;
    } else {
        uint8_t* t = *(uint8_t**)r0p;
        fn = *(void**)(t + r8);
    }
    ((void (*)(void*, int32_t, void*, float))fn)(r0p, sl, sb, s16);
}
return;
}
