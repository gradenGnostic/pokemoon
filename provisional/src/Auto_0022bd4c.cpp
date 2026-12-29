// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*,uint32_t,uint32_t);
uint32_t FUN_0024310c(void*,void*);
void FUN_00242d80(void*,uint32_t);
void FUN_002343fc(void*,uint32_t*,uint32_t);
void FUN_001e8150(void*,uint32_t);
uint32_t FUN_004843bc(void*,uint32_t);
uint32_t FUN_001a0ecc(void*,void*,void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_0022bd4c(uint8_t* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0022bd4c");
extern "C" uint32_t Auto_0022bd4c(uint8_t* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t buf[0x44];
FUN_002389c4(buf);
void* r0 = FUN_00232050();
void* r4 = r0 ? (void*)((uint8_t*)*(void**)((uint8_t*)r0 + 0xc) + 0x50) : (void*)(uintptr_t)0x50;
((void(*)(void*))(*(void***)r4)[2])(r4);
uint8_t* self = (uint8_t*)arg0;
FUN_00242d9c(buf, *(uint16_t*)(self + 0x20), 1);
if (FUN_0024310c(buf, arg1) == 0) {
((void(*)(void*))(*(void***)r4)[3])(r4);
FUN_00238b34(buf);
return 0;
}
FUN_00242d80(buf, 0x35);
FUN_002343fc(buf, arg2, 4);
if (arg1) FUN_001e8150(arg1, arg3);
*(uint32_t*)(*(uint32_t*)(uintptr_t)0x0022BEAC + 0xd0) = *(uint32_t*)(uintptr_t)0x0022BEA8;
if (self[0x34] && FUN_004843bc(self, 0x10)) {
((void(*)(void*))(*(void***)r4)[3])(r4);
uint32_t res = FUN_001a0ecc(self, arg1, buf);
FUN_00238b34(buf);
return res;
}
uint32_t res = FUN_001a0ecc(self, arg1, buf);
((void(*)(void*))(*(void***)r4)[3])(r4);
FUN_00238b34(buf);
return res;
}
