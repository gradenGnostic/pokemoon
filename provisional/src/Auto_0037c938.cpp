// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003a51cc(void*);
void* FUN_004a4ee0(void*, uint32_t);
extern float DAT_0037ca34;
extern "C" uint32_t Auto_0037c938(void* arg0, void* arg1) __asm__("Auto_0037c938");
extern "C" uint32_t Auto_0037c938(void* arg0, void* arg1) {
uint8_t* a0 = (uint8_t*)arg0;
void* r0 = *(void**)(a0 + 0x44);
uint32_t r2 = *(uint32_t*)((uint8_t*)arg1 + 8);
void* r1 = *(void**)((uint8_t*)arg1 + 4);
void* r5 = *(void**)((uint8_t*)r0 + 0x94);
uint32_t r4 = (r2 != 0) ? 1 : 0;
r0 = *(void**)((uint8_t*)r5 + 0x24);
void* r6 = *(void**)((uint8_t*)r0 + 0xcc);
uint32_t idx = FUN_003a51cc(r6);
if (idx >= 0x20) return 0;
void* obj = *(void**)((uint8_t*)r6 + idx * 4 + 0xc);
if (obj == 0) return 0;
void* r2b = *(void**)((uint8_t*)r5 + 0x24);
uint32_t r1b = *(uint32_t*)((uint8_t*)obj + 0x6c);
void* r0b = *(void**)((uint8_t*)r2b + 0xcc);
r0b = (void*)((uint8_t*)r0b + 0x1a8);
void* p = FUN_004a4ee0(r0b, r1b);
uint32_t tag = *(uint32_t*)p;
float s0 = DAT_0037ca34;
float prod = (float)r4 * s0;
if (tag == 0) *(uint32_t*)((uint8_t*)p + 0x18) = (uint32_t)prod;
else if (tag == 1) *(uint32_t*)((uint8_t*)p + 0x14) = (uint32_t)prod;
else if (tag == 2) *(uint32_t*)((uint8_t*)p + 0x10) = (uint32_t)prod;
return 0;
}
