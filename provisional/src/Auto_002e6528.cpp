// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0030181c(void*);
extern void* DAT_002e65a4;
extern "C" void* Auto_002e6528(void* arg0) __asm__("Auto_002e6528");
extern "C" void* Auto_002e6528(void* arg0) {
void* self = arg0;
*(void**)self = DAT_002e65a4;
if (*(void**)((uint8_t*)self + 0x18)) {
sub_0030181c(*(void**)((uint8_t*)self + 0x18));
*(void**)((uint8_t*)self + 0x18) = 0;
}
if (*(void**)((uint8_t*)self + 0x14)) {
sub_0030181c(*(void**)((uint8_t*)self + 0x14));
*(void**)((uint8_t*)self + 0x14) = 0;
}
if (*(void**)((uint8_t*)self + 0x10)) {
void* o = *(void**)((uint8_t*)self + 0x10);
void** vo = *(void***)o;
void (*fn)(void*) = (void(*)(void*))vo[1];
fn(o);
*(void**)((uint8_t*)self + 0x10) = 0;
}
if (*(void**)((uint8_t*)self + 0xc)) {
void* o = *(void**)((uint8_t*)self + 0xc);
void** vo = *(void***)o;
void (*fn)(void*) = (void(*)(void*))vo[1];
fn(o);
*(void**)((uint8_t*)self + 0xc) = 0;
}
return self;
}
