// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t lit_00164948;
void FUN_002fec20(void*, void*, uint32_t);
void FUN_0027f1ac(void*);
void FUN_0028073c(void*, void*, uint32_t);
void FUN_0027f570(void*, void*);
extern "C" uint32_t Auto_00164880(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_00164880");
extern "C" uint32_t Auto_00164880(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t* r4 = (uint8_t*)arg0;
uint32_t r5 = arg2;
uint32_t size = *(uint32_t*)(r4 + 8);
uint8_t* r6 = (uint8_t*)arg1;
if (size <= r5) return 0;
uint32_t diff = size - r5;
uint32_t t1 = *(uint32_t*)(r6 + 4);
uint32_t t3 = *(uint32_t*)(r6 + 8);
uint8_t* base = *(uint8_t**)(r4 + 4);
uintptr_t off = (uintptr_t)t1 + (uintptr_t)t3 - (uintptr_t)size + (uintptr_t)r5;
if (diff != 0) FUN_002fec20((void*)base, (void*)off, diff);
uint32_t a0 = *(uint32_t*)(r4 + 4);
uint32_t a1 = *(uint32_t*)(r4 + 8);
uint32_t src1 = *(uint32_t*)(r6 + 4);
uint32_t src2 = *(uint32_t*)(r6 + 8);
uint8_t* dst = (uint8_t*)((uintptr_t)a0 + (uintptr_t)a1 - (uintptr_t)r5);
uint8_t buf[0x7c];
uint32_t cap = r5;
if (cap > 0x14) cap = 0x14;
*(uintptr_t*)buf = lit_00164948;
FUN_0027f1ac(buf);
if (src2 != 0) FUN_0028073c(buf, (void*)src1, src2);
FUN_0027f570(buf, buf + 0x64);
if (cap != 0) {
 uint8_t* p = buf + 0x64;
 for (uint32_t i = 0; i < cap; ++i) dst[i] = p[i];
}
return 1;
}
