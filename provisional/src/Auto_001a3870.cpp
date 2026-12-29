// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001A387C;
extern uint32_t* C_001A388C;
extern const uint8_t* S_001A3898;
extern uint8_t* G_001A38BC;
void* sub_1e27c8(void);
extern void* G_001A38DC;
extern const uint8_t* S_001A38E4;
extern void* G_001A3914;
extern const uint8_t* S_001A391C;
void sub_17c760(void*);
void sub_1b9e24(void*, void*);
extern "C" void Auto_001a3870(void* arg0) __asm__("Auto_001a3870");
extern "C" void Auto_001a3870(void* arg0) {
uint8_t a0 = *(uint8_t*)((uint8_t*)arg0 + 0xa0);
void* r4g = G_001A387C;
if (a0 != 2) {
    uint32_t* c = C_001A388C;
    uintptr_t msg[4];
    msg[0] = (uintptr_t)r4g;
    msg[1] = c[0];
    msg[2] = c[1];
    msg[3] = (uintptr_t)S_001A3898;
    sub_1b9e24(arg0, msg);
} else {
    void* o = *(void**)((uint8_t*)arg0 + 0x80);
    *(uint8_t*)((uint8_t*)o + 0x84) = 1;
    void* gptr = G_001A38BC;
    uint8_t r6 = *(uint8_t*)((uint8_t*)gptr + 0xa);
    void* x = sub_1e27c8();
    uint32_t has = *(uint32_t*)((uint8_t*)x + 0x18);
    if (has != 0 && r6 == 0) {
        void* base = G_001A3914;
        uintptr_t msg[4];
        msg[0] = (uintptr_t)r4g;
        uint32_t r3 = *(uint32_t*)((uint8_t*)base + 0x1a8);
        uint32_t r0v = *(uint32_t*)((uint8_t*)base + 0x1ac);
        msg[1] = r3;
        msg[2] = r0v;
        msg[3] = (uintptr_t)S_001A391C;
        sub_1b9e24(arg0, msg);
    } else {
        void* base = G_001A38DC;
        uintptr_t msg[4];
        msg[0] = (uintptr_t)r4g;
        uint32_t r2 = *(uint32_t*)((uint8_t*)base + 0x1b0);
        uint32_t r0v = *(uint32_t*)((uint8_t*)base + 0x1b4);
        msg[1] = r2;
        msg[2] = r0v;
        msg[3] = (uintptr_t)S_001A38E4;
        sub_1b9e24(arg0, msg);
    }
}
sub_17c760((uint8_t*)arg0 + 0x90);
}
