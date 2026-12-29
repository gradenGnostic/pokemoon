// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t g_0x1826e8[0x100];
void sub_0x5771c8(uint32_t*, void*, uint32_t*);
extern "C" void Auto_001826e8() __asm__("Auto_001826e8");
extern "C" void Auto_001826e8() {
uint8_t* G = g_0x1826e8;
uint8_t* p = *(uint8_t**)(G + 0x64);
uint8_t* r4 = p + 0x14;
uint8_t* r5 = p + 0x24;
void** vt = *(void***)(r5);
void (*fn8)(void*) = *(void (**)(void*))((uint8_t*)vt + 8);
fn8(r5);
uint32_t slot0 = 0u;
uint32_t slot1 = 0u;
while (*(void**)(r4 + 0x4C)) {
void* x = *(void**)(r4 + 0x48);
slot0 = *(uint32_t*)((uint8_t*)x + 8);
sub_0x5771c8(&slot1, (void*)(r4 + 0x38), &slot0);
}
void** vt2 = *(void***)(r5);
void (*fnC)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 0x0C);
fnC(r5);
r4 = p + 0x68;
r5 = p + 0x78;
vt = *(void***)(r5);
fn8 = *(void (**)(void*))((uint8_t*)vt + 8);
fn8(r5);
slot0 = 0u;
slot1 = 0u;
while (*(void**)(r4 + 0x4C)) {
void* x = *(void**)(r4 + 0x48);
slot0 = *(uint32_t*)((uint8_t*)x + 8);
sub_0x5771c8(&slot1, (void*)(r4 + 0x38), &slot0);
}
vt2 = *(void***)(r5);
fnC = *(void (**)(void*))((uint8_t*)vt2 + 0x0C);
fnC(r5);
}
