// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0053e594(void*, void*);
void* sub_00245a60(void);
void sub_00589e08(void*, void*, void*);
void sub_0047e210(void*);
extern "C" void Auto_001ee0e4(void* arg0, void* arg1) __asm__("Auto_001ee0e4");
extern "C" void Auto_001ee0e4(void* arg0, void* arg1) {
void* r6 = arg0;
void* r7 = arg1;
uint8_t sp[0x14];
void* r4 = *(void**)((uint8_t*)r7 + 0x34);
sub_0053e594(r4, sp);
uint8_t flag = *(uint8_t*)((uint8_t*)r4 + 4);
float s17 = *(float*)sp;
float s16 = 0;
uint8_t done = 0;
if (flag == 0) {
    sub_0053e594(r4, sp);
    s16 = *(float*)sp;
    flag = *(uint8_t*)((uint8_t*)r4 + 4);
    if (flag == 0) {
        sub_0053e594(r4, sp);
        flag = *(uint8_t*)((uint8_t*)r4 + 4);
        if (flag == 0) {
            void* r5 = (uint8_t*)sub_00245a60() + 0x50;
            void** vt = *(void***)r5;
            ((void(*)(void*))vt[2])(r5);
            *(float*)(sp + 8) = s17;
            *(float*)(sp + 0x0c) = s16;
            void* r4b = (uint8_t*)r6 + 0x80;
            sub_00589e08(sp, (uint8_t*)r6 + 0x84, sp + 8);
            void* r0field = *(void**)((uint8_t*)r4b + 0x14);
            void* sp0 = *(void**)sp;
            if (sp0 != r0field) {
                void* r0 = (uint8_t*)sp0 + 0x10;
                *(uint8_t*)((uint8_t*)r0 + 0x28) = 1;
            }
            void** vt5 = *(void***)r5;
            ((void(*)(void*))vt5[3])(r5);
            done = 1;
        }
    }
}
if (done) sub_0047e210(r7);
}
