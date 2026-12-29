// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_00588d30(void*);
void* f_001bd518(void*, void*);
void f_001b9e24(void*, void*);
extern uint32_t d_001F3234;
extern uint32_t d_001F3238[2];
extern uint32_t d_001F3240[2];
extern uint8_t L_001F323C;
extern "C" void Auto_001f31ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f31ac");
extern "C" void Auto_001f31ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t val = *(uint32_t*)((uint8_t*)arg0 + 0x80);
uint8_t* r5 = (uint8_t*)arg0 + 0x78;
void* a0 = 0;
if (f_00588d30((void*)r5) != 0) {
    a0 = *(void**)(r5 + 4);
}
void* res = f_001bd518(a0, (void*)&val);
if (res != 0) {
    void* buf[4];
    buf[0] = (void*)(uint32_t)d_001F3234;
    buf[1] = (void*)(uint32_t)d_001F3238[0];
    buf[2] = (void*)(uint32_t)d_001F3238[1];
    buf[3] = (void*)&L_001F323C;
    f_001b9e24(arg0, (void*)buf);
} else {
    void* buf[4];
    buf[0] = (void*)(uint32_t)d_001F3234;
    buf[1] = (void*)(uint32_t)d_001F3240[0];
    buf[2] = (void*)(uint32_t)d_001F3240[1];
    buf[3] = (void*)&L_001F323C;
    f_001b9e24(arg0, (void*)buf);
}
return;
}
