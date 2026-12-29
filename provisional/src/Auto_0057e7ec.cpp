// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t k_0057e7ec_vtable;
extern uint32_t k_0057e7ec_fill;
void sub_00100f1c(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0057e7ec(void* arg0) __asm__("Auto_0057e7ec");
extern "C" void Auto_0057e7ec(void* arg0) {
uint32_t* o = (uint32_t*)arg0;
o[0] = k_0057e7ec_vtable;
sub_00100f1c((uint8_t*)o + 0x10, k_0057e7ec_fill, 0x230u, 2u);
void* sub = *(void**)((uint8_t*)o + 4);
uint32_t* vt = *(uint32_t**)sub;
void (*fn)(void*, void*) = (void(*)(void*, void*))vt[4];
fn(sub, o);
}
