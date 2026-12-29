// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035eae8(void*, uint32_t, uint32_t, uint32_t);
void FUN_0035e8f4(void*, void*);
extern "C" void* Auto_004a82f0(void* arg0, void* arg1) __asm__("Auto_004a82f0");
extern "C" void* Auto_004a82f0(void* arg0, void* arg1) {
uint32_t stack[6];
uint32_t* s = stack;
uint32_t* p = (uint32_t*)((uint8_t*)arg0 + 0x1c);
s[0] = p[0];
s[1] = p[1];
s[2] = p[2];
s[3] = p[3];
uint32_t* q = (uint32_t*)((uint8_t*)arg0 + 0xc);
void* out = (void*)(s + 4);
FUN_0035eae8(out, q[0], q[1], q[2]);
FUN_0035e8f4(out, arg1);
return out;
}
