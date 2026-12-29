// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_00324c9c(uint8_t*);
extern uint32_t g_lit_0032C2EC;
extern "C" void Auto_0032c270(uint8_t* arg0) __asm__("Auto_0032c270");
extern "C" void Auto_0032c270(uint8_t* arg0) {
uint32_t vbase;
uint8_t* obj;
uint8_t* r;
uint8_t* o;
void (*fn2)(uint8_t*, uint8_t*);

vbase = g_lit_0032C2EC;
*(uint32_t*)arg0 = vbase;
*(uint32_t*)(arg0 + 8) = vbase + 0x20;
if (*(uint32_t*)(arg0 + 0x28) != 0) {
    /* assembly clears r0-r3; no call/store observed before fallthrough */
}
obj = *(uint8_t**)(arg0 + 0x20);
if (obj != 0) {
    void (*fn)(uint8_t*, uint8_t*);
    uint8_t* vptr = *(uint8_t**)obj;
    fn = *(void (**)(uint8_t*, uint8_t*))(vptr + 0x0C);
    fn(obj, arg0);
}
*(uint32_t*)(arg0 + 0x20) = 0;
r = sub_00324c9c(arg0);
o = *(uint8_t**)(r + 4);
fn2 = *(void (**)(uint8_t*, uint8_t*))((*(uint8_t**)o) + 0x10);
fn2(o, r);
return;
}
