// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001F33FC;
extern uint32_t* C_001F3420;
extern const uint8_t* S_001F342C;
extern uint8_t* G_001F3460;
extern void* G_001F346C;
extern void* G_001F3470;
extern uint32_t* C_001F3490;
extern const uint8_t* S_001F3498;
void* sub_543010(void*);
void* sub_190a78(void*, uint32_t, void*);
void sub_1b9e24(void*, void*);
extern "C" void Auto_001f33e0(void* arg0) __asm__("Auto_001f33e0");
extern "C" void Auto_001f33e0(void* arg0) {
void* o = *(void**)((uint8_t*)arg0 + 0x6c);
void** vt = *(void***)o;
void* first = ((void*(*)(void*))vt[0x30 / sizeof(void*)])(o);
void* second = (void*)0;
if (first != (void*)0) {
    void* o2 = *(void**)((uint8_t*)arg0 + 0x6c);
    void** vt2 = *(void***)o2;
    second = ((void*(*)(void*))vt2[0x28 / sizeof(void*)])(o2);
}
if (first != (void*)0 && second == (void*)0) {
    if (*(uint8_t*)((uint8_t*)arg0 + 0x68) == 0) {
        uint8_t gflag = *G_001F3460;
        void* obj = G_001F346C;
        void* r2 = (void*)0;
        if (gflag != 0) {
            r2 = sub_543010(obj);
        }
        void* r0v = sub_190a78(G_001F3470, 4, r2);
        void* tmp = *(void**)((uint8_t*)r0v + 0x3c);
        uint16_t val = *(uint16_t*)((uint8_t*)tmp + 0x14);
        if (val != 4 && val != 8) {
            uint32_t* c2 = C_001F3490;
            uintptr_t msg[4];
            msg[0] = (uintptr_t)G_001F33FC;
            msg[1] = c2[0];
            msg[2] = c2[1];
            msg[3] = (uintptr_t)S_001F3498;
            sub_1b9e24(arg0, msg);
        }
    }
} else {
    uint32_t* c = C_001F3420;
    uintptr_t msg[4];
    msg[0] = (uintptr_t)G_001F33FC;
    msg[1] = c[0];
    msg[2] = c[1];
    msg[3] = (uintptr_t)S_001F342C;
    sub_1b9e24(arg0, msg);
}
}
