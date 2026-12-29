// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x00543954;
extern void* g_0x00543958;
extern void* g_0x0054395c;
extern void* g_0x00543960;
extern void* g_0x00543964;
void* sub_0x001bb798(uint32_t);
void* sub_0x00589864(void*, void*);
void sub_0x0018e3e0(void*, void*, void*, void*, int32_t, void*, int32_t);
int32_t sub_0x00483fb0(void*);
void sub_0x001824ac(void*, void*, void*, int32_t);
void sub_0x00240c90(void*, void*);
extern "C" void Auto_00543860(void* arg0, int32_t arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_00543860");
extern "C" void Auto_00543860(void* arg0, int32_t arg1, void* arg2, void* arg3, void* arg4) {
uint8_t* p3 = (uint8_t*)arg2;
void* param1 = arg0;
uint8_t* param4 = (uint8_t*)arg3;
void* param5 = arg4;
uint8_t sp[0x28] = {0};
void* sb = g_0x00543954;
if (param4 != 0 && param4 != p3 + 0x80) {
    sub_0x001824ac(g_0x00543960, g_0x0054395c, g_0x00543958, 0);
    *(void**)(sp + 0) = g_0x00543964;
    sub_0x00240c90(param1, sp);
    return;
}
uint32_t v = *(uint32_t*)(p3 + 0x58);
void* r0 = sub_0x001bb798(v >> 0x16);
*(uint8_t*)(sp + 0x20) = 1;
void* r0b = sub_0x00589864((uint8_t*)r0 + 0x10, sp + 0x20);
uint32_t w0 = *(uint32_t*)((uint8_t*)param5 + 0);
uint32_t w1 = *(uint32_t*)((uint8_t*)param5 + 4);
*(uint32_t*)(sp + 0x18) = w0;
*(uint32_t*)(sp + 0x1c) = w1;
void* src = *(void**)((uint8_t*)r0b + 0x14);
uint8_t byte = *(uint8_t*)(p3 + 0x84);
sub_0x0018e3e0(sp + 0x0c, src, p3, (void*)(p3 + 0x80), 1, sp + 0x18, (int32_t)byte);
int32_t check = sub_0x00483fb0(sp + 0x0c);
if (check == 0) {
    uint8_t* res = (uint8_t*)param1;
    *(uint32_t*)(res + 0) = *(uint32_t*)(sp + 0x0c);
    *(uint32_t*)(res + 4) = *(uint32_t*)(sp + 0x10);
    *(uint32_t*)(res + 8) = *(uint32_t*)(sp + 0x14);
} else {
    *(void**)(sp + 0) = sb;
    sub_0x00240c90(param1, sp);
}
return;
}
