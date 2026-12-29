// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_0014897C(void*, int32_t, uint32_t, uint32_t, uint32_t);
extern void f_00145ED0(void*);
extern void f_00148938(void*);
extern void f_00146CA0(void*);
extern uint32_t g_005372D4;
extern "C" uint32_t Auto_00537254(void* arg0) __asm__("Auto_00537254");
extern "C" uint32_t Auto_00537254(void* arg0) {
if (arg0 == 0) return 0u;
int32_t r = f_0014897C((void*)((uint8_t*)arg0 + 0x30), -1, 0x26u, g_005372D4, 0xBAu);
if (r > 0) {
    void* p = *(void**)((uint8_t*)arg0 + 0x10);
    if (p != 0) f_00145ED0(p);
    return 0u;
}
if (r == 0) {
    void* q = *(void**)((uint8_t*)arg0 + 0x18);
    if (q != 0) {
        f_00148938(q);
        *(void**)((uint8_t*)arg0 + 0x18) = 0;
    }
    void* s = *(void**)((uint8_t*)arg0 + 4);
    if (s != 0) f_00146CA0(s);
    f_00148938(arg0);
}
return 0u;
}
