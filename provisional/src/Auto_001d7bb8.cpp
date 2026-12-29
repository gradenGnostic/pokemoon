// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x1853a0();
void f_0x1b2a40(void*, void*, uint32_t);
uint32_t f_0x1b2758(void*);
void f_0x1b28c4(void*, uint32_t);
void f_0x233734(void*, void*);
void f_0x233580(void*);
void f_0x2300ac(void*);
void f_0x1b9e24(void*, void*);
extern uint32_t g_0x1d7c94;
extern uint32_t g_0x1d7c98[];
extern void* g_0x1d7ca0;
extern "C" void Auto_001d7bb8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d7bb8");
extern "C" void Auto_001d7bb8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = arg0;
uint8_t buf[0x40];
void* r0 = f_0x1853a0();
f_0x1b2a40(buf, (uint8_t*)r0 + 4, 0u);
*(uint8_t*)(buf + 0x24) = 0;
uint32_t cond = f_0x1b2758(buf);
uint32_t g = g_0x1d7c94;
if (cond) {
    uint32_t r2 = g_0x1d7c98[0];
    uint32_t r3 = g_0x1d7c98[1];
    *(void**)(buf + 0x3c) = (void*)(uintptr_t)0x001D7C9C;
    *(void**)(buf + 0x30) = g_0x1d7ca0;
    *(uint32_t*)(buf + 0x34) = r2;
    *(uint32_t*)(buf + 0x38) = r3;
    f_0x1b9e24(self, buf + 0x30);
    *(uint32_t*)buf = g;
    f_0x1b28c4(buf, 0u);
    *(uint32_t*)(buf + 0x2c) = 0;
    f_0x233734(buf + 8, buf + 0x2c);
    f_0x233580(buf + 8);
} else {
    f_0x2300ac(self);
    *(uint32_t*)buf = g;
    f_0x1b28c4(buf, 0u);
    *(uint32_t*)(buf + 0x2c) = 0;
    f_0x233734(buf + 8, buf + 0x2c);
    f_0x233580(buf + 8);
}
}
