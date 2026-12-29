// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_003BC908_A;
extern void* G_003BC908_B;
void* FUN_003b04c4(void);
extern "C" void* Auto_003bc908(void* arg0) __asm__("Auto_003bc908");
extern "C" void* Auto_003bc908(void* arg0) {
void* base = arg0;
*(void**)base = G_003BC908_A;
void* h = FUN_003b04c4();
void* v = *(void**)h;
void* f = *(void**)v;
void* fn = *(void**)((uint8_t*)f + 4);
((void (*)(void*, uint32_t))fn)(v, *(uint32_t*)((uint8_t*)base + 0x2c));
*(void**)base = G_003BC908_B;
h = FUN_003b04c4();
v = *(void**)h;
f = *(void**)v;
fn = *(void**)((uint8_t*)f + 4);
((void (*)(void*, uint32_t))fn)(v, *(uint32_t*)((uint8_t*)base + 0xc));
return base;
}
