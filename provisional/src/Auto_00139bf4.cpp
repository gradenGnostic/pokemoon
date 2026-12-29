// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_00139bf4_a;
extern uint8_t* g_00139bf4_b;
extern void* g_00139bf4_c;
extern uint32_t* g_00139bf4_d;
extern uint32_t* g_00139bf4_e;
extern uint32_t* g_00139bf4_f;
void fn_0x1082c4(void*, uint32_t);
void fn_0x148b68();
extern "C" void Auto_00139bf4() __asm__("Auto_00139bf4");
extern "C" void Auto_00139bf4() {
uint8_t* a = g_00139bf4_a;
if (*a == 0) {
    uint8_t* b = g_00139bf4_b;
    if (*b != 0) {
        fn_0x1082c4(g_00139bf4_c, 0);
        *b = 0;
    }
}
fn_0x148b68();
uint32_t* d = g_00139bf4_d;
if (d[2] != 0) {
    uint32_t* e = g_00139bf4_e;
    e[3] = 0;
    e[4] = 0;
    e[5] = 0;
}
uint32_t* f = g_00139bf4_f;
uint32_t* r = reinterpret_cast<uint32_t*>(f[1]);
if (r == 0) return;
}
