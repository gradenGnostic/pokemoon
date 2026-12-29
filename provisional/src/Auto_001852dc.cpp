// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t g_0x1852dc_const;
void* sub_0x245a60(void);
void sub_0x53f958(void*);
extern "C" void Auto_001852dc(void* arg0) __asm__("Auto_001852dc");
extern "C" void Auto_001852dc(void* arg0) {
*(uint32_t*)arg0 = g_0x1852dc_const;
uint8_t* r5 = (uint8_t*)sub_0x245a60() + 0x50;
void** vt = *(void***)(r5);
void (*fn8)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
fn8(r5);
while (*(void**)((uint8_t*)arg0 + 0x18)) {
void* a = *(void**)((uint8_t*)arg0 + 0x14);
void* vtbl = *(void**)arg0;
void* c = *(void**)((uint8_t*)a + 8);
void (*fn)(void*, void*) = (void (*)(void*, void*))*(void**)((uint8_t*)vtbl + 0x0C);
void* arg = *(void**)((uint8_t*)c + 0x14);
fn(arg0, arg);
}
void** vt2 = *(void***)(r5);
void (*fnC)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 0x0C);
fnC(r5);
sub_0x53f958(arg0);
}
