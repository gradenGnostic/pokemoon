// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002806b8(void* arg0) __asm__("Auto_002806b8");
extern "C" void Auto_002806b8(void* arg0) {
uint32_t v48 = *(uint32_t*)((uint8_t*)arg0 + 0x48);
uint32_t v44 = *(uint32_t*)((uint8_t*)arg0 + 0x44);
uint32_t t1 = (v48 << 9) + (v44 << 3);
t1 = ((t1 & 0xFFu) << 24) | ((t1 & 0xFF00u) << 8) | ((t1 & 0xFF0000u) >> 8) | (t1 >> 24);
uint32_t v4c = *(uint32_t*)((uint8_t*)arg0 + 0x4c);
uint32_t t2 = (v4c << 9) + (v48 >> 23);
t2 = ((t2 & 0xFFu) << 24) | ((t2 & 0xFF00u) << 8) | ((t2 & 0xFF0000u) >> 8) | (t2 >> 24);
uint32_t locals[2] = { t2, t1 };
uint32_t v44b = *(uint32_t*)((uint8_t*)arg0 + 0x44);
uint32_t r2 = (v44b < 0x38u) ? (0x38u - v44b) : (0x78u - v44b);
void** vt = *(void***)arg0;
void (*m)(void*, void*, uint32_t) = (void(*)(void*, void*, uint32_t))vt[2];
m(arg0, *(void**)0x00280738, r2);
vt = *(void***)arg0;
m = (void(*)(void*, void*, uint32_t))vt[2];
m(arg0, locals, 8);
}
