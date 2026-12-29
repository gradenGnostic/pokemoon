// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_004796C0(void*);
extern void f_001B62C8(void*);
extern void f_002367C8(void*, void*, uint32_t, void*);
extern void f_00232A64(void*);
extern void f_002329F4(void*, uint32_t);
extern void f_001B9E24(void*, void*);
extern uint32_t g_001D5650;
extern uint32_t g_001D5654;
extern uint32_t g_001D5658;
extern "C" void Auto_001d55a4(void* arg0) __asm__("Auto_001d55a4");
extern "C" void Auto_001d55a4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x300) = *(uint32_t*)(self + 0x2C0);
*(uint32_t*)(self + 0x30C) = f_004796C0(self + 0x148);
f_001B62C8(self + 0x300);
f_002367C8(self + 0x19C, self + 0x300, 0x10, self + 0x2E0);
uint32_t tmp[6];
f_00232A64(tmp);
uint32_t v = *(uint32_t*)(self + 0x2BC);
uint32_t t0 = tmp[0];
uint32_t t1 = tmp[1];
uint32_t calc = v + (v >> 2);
*(uint32_t*)(self + 0x2D8) = t0;
*(uint32_t*)(self + 0x2DC) = t1;
uint32_t arg1v = calc;
if (calc <= 0x270) {
    arg1v = g_001D5650;
}
f_002329F4(tmp, arg1v);
*(uint32_t*)(self + 0x2D0) = tmp[0];
*(uint32_t*)(self + 0x2D4) = tmp[1];
uint8_t* p = (uint8_t*)(uintptr_t)g_001D5654;
tmp[2] = g_001D5658;
tmp[3] = *(uint32_t*)(p + 0x2B8);
tmp[4] = *(uint32_t*)(p + 0x2BC);
tmp[5] = 0x001D565C;
f_001B9E24(self, &tmp[2]);
}
