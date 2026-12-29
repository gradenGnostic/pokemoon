// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001ecac0;
extern uint32_t DAT_001ecabc;
void* FUN_00245a60(void);
void FUN_002389c4(void*);
void FUN_00238b34(void*);
void FUN_00242d9c(void*, uint16_t, int32_t);
uint32_t FUN_0024310c(void*, uint32_t*);
void FUN_00242d80(void*, int32_t);
void FUN_00544168(void*, int32_t);
uint32_t FUN_001a0ecc(void*, uint32_t*, void*);
uint32_t FUN_004843bc(void*, uint32_t);
extern "C" uint32_t Auto_001ec980(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_001ec980");
extern "C" uint32_t Auto_001ec980(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
uint8_t* r5 = arg0 + 0x10; uint8_t buf[64]; FUN_002389c4(buf); void* r4 = (void*)((uint8_t*)FUN_00245a60() + 0x50); { void (**vt)(void*) = (void (**)(void*))*(void**)r4; vt[2](r4); } uint16_t h = *(uint16_t*)(r5 + 0x20); FUN_00242d9c(buf, h, 1); uint32_t ok = FUN_0024310c(buf, arg1); if (!ok) { void (**vt)(void*) = (void (**)(void*))*(void**)r4; vt[3](r4); FUN_00238b34(buf); return 0; } FUN_00242d80(buf, 2); FUN_00544168(buf, arg2); *(uint32_t*)((uintptr_t)DAT_001ecac0 + 4) = DAT_001ecabc; if (*(uint8_t*)(r5 + 0x34) && FUN_004843bc(r5, 0x10)) { void (**vt)(void*) = (void (**)(void*))*(void**)r4; vt[3](r4); uint32_t res = FUN_001a0ecc(r5, arg1, buf); FUN_00238b34(buf); return res; } uint32_t res = FUN_001a0ecc(r5, arg1, buf); { void (**vt)(void*) = (void (**)(void*))*(void**)r4; vt[3](r4); } FUN_00238b34(buf); return res;
}
