// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_17C9AC(void* a);
extern void sub_240CB0(void* a);
extern int32_t sub_17C640(void* a, int32_t b);
extern void sub_240CE4(void* a, void* b);
extern void sub_17CAD8(void* a);
extern void* sub_240C90(void* a, void* b);
extern void sub_240C5C(void* a, void* b);
extern uint32_t g_003F7228;
extern "C" void Auto_003f712c(void* arg0, void* arg1) __asm__("Auto_003f712c");
extern "C" void Auto_003f712c(void* arg0, void* arg1) {
uint8_t sp[0x8c];
uint8_t* out = (uint8_t*)arg0;
uint8_t* in = (uint8_t*)arg1;
sub_17C9AC(sp);
sub_240CB0(sp + 0x60);
uint8_t* obj = *(uint8_t**)(in + 0x130);
if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*, void*))vt[2])(obj, sp);
    if (sub_17C640(sp, -1) != 0) {
        *(uint32_t*)(sp + 0x6c) = *(uint32_t*)(sp + 0x38);
        *(uint32_t*)(sp + 0x70) = *(uint32_t*)(sp + 0x3c);
        *(uint32_t*)(sp + 0x74) = *(uint32_t*)(sp + 0x40);
        sub_240CE4(sp + 0x60, sp + 0x6c);
    } else {
        *(uint32_t*)(sp + 0x6c) = g_003F7228;
        void* tmp = sub_240C90(sp + 0x7c, sp + 0x6c);
        sub_240CE4(sp + 0x60, tmp);
    }
    obj = *(uint8_t**)(in + 0x130);
    if (obj != 0) {
        void** vt2 = *(void***)obj;
        ((void (*)(void*))vt2[1])(obj);
        *(uint32_t*)(in + 0x130) = 0;
    }
    *(uint32_t*)(out + 0) = *(uint32_t*)(sp + 0x60);
    *(uint32_t*)(out + 4) = *(uint32_t*)(sp + 0x64);
    *(uint32_t*)(out + 8) = *(uint32_t*)(sp + 0x68);
    sub_17CAD8(sp);
    return;
}
*(uint8_t*)(sp + 0x78) = 1;
sub_240C5C(out, sp + 0x78);
sub_17CAD8(sp);
return;
}
