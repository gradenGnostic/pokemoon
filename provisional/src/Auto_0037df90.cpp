// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_010f2ac(void*, void*);
uint32_t FUN_010f334(void*, void*, uint32_t);
uint32_t FUN_010f324(void*);
extern "C" uint32_t Auto_0037df90(void* arg0, void* arg1) __asm__("Auto_0037df90");
extern "C" uint32_t Auto_0037df90(void* arg0, void* arg1) {
uint8_t* a0 = (uint8_t*)arg0;
void* r0 = *(void**)(a0 + 0x44);
uint32_t r5 = *(uint32_t*)((uint8_t*)arg1 + 0xc);
void* r2 = *(void**)((uint8_t*)arg1 + 4);
void* r6 = *(void**)((uint8_t*)arg1 + 8);
r0 = *(void**)((uint8_t*)r0 + 0x94);
r0 = *(void**)((uint8_t*)r0 + 0x2c);
r0 = *(void**)((uint8_t*)r0 + 0xe8);
void* r4 = FUN_010f2ac(r0, r2);
uint32_t buf[4];
FUN_010f334(buf, r6, r5);
if (FUN_010f324(r4) == 0) return 1;
if (r4 == 0) return 1;
void** vt = *(void***)buf;
uint32_t (*m8)(void*, void*) = reinterpret_cast<uint32_t(*)(void*, void*)>(vt[2]);
uint32_t res = m8(buf, r4);
if (res == 0) return 1;
vt = *(void***)buf;
uint32_t (*m12)(void*, void*) = reinterpret_cast<uint32_t(*)(void*, void*)>(vt[3]);
return m12(buf, r4);
}
