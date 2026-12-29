// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001c6ea4;
extern void* DAT_001c6ea8;
extern void* DAT_001c6eac;
uint32_t FUN_0010ef98(void*,uint32_t);
void FUN_00107750();
void* FUN_0058a2d4(void*,void*);
extern "C" void Auto_001c6db8(void* arg0) __asm__("Auto_001c6db8");
extern "C" void Auto_001c6db8(void* arg0) {
void* r5 = arg0;
void* g = *(void**)((uint8_t*)DAT_001c6ea4 + 0x64);
void* r4 = (uint8_t*)g + 0xbc;
void* r6 = (uint8_t*)g + 0xcc;
void** vt = (void**) *(void**)r6;
((void(*)(void*))vt[2])(r6);
void* r7 = DAT_001c6ea8;
uint8_t tmp[0xc];
uint32_t r0 = FUN_0010ef98(tmp + 4, *(uint32_t*)((uint8_t*)r7 + 0x14));
if (r0 >> 31) FUN_00107750();
r0 = *(uint32_t*)(tmp + 4);
*(uint32_t*)tmp = r0;
void* res = FUN_0058a2d4((uint8_t*)r4 + 0x38, tmp);
*(void**)res = r5;
vt = (void**) *(void**)r6;
((void(*)(void*))vt[3])(r6);
r4 = r5;
r0 = FUN_0010ef98(tmp, *(uint32_t*)((uint8_t*)r7 + 0x14));
if (r0 >> 31) FUN_00107750();
r0 = *(uint32_t*)tmp;
*(uint8_t*)((uint8_t*)r4 + 0x1e) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x10) = r0;
uint32_t* ctr = (uint32_t*)DAT_001c6eac;
*ctr += 1;
vt = (void**) *(void**)r4;
((void(*)(void*))vt[2])(r4);
*(uint8_t*)((uint8_t*)r4 + 0x1e) = 1;
ctr = (uint32_t*)DAT_001c6eac;
*ctr -= 1;
}
