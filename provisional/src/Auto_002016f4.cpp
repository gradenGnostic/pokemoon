// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(uint8_t*);
void* FUN_00232050(void);
uint32_t FUN_00242d9c(uint8_t*,uint32_t,uint32_t);
uint32_t FUN_0024310c(uint8_t*,int32_t*);
void FUN_00242d80(uint8_t*,uint32_t);
void FUN_002343fc(uint8_t*,uint32_t*,uint32_t);
void FUN_0017944c(uint8_t*,int8_t*);
uint32_t FUN_004843bc(void*,uint32_t);
uint32_t FUN_001a0ecc(void*,int32_t*,uint8_t*);
void FUN_00238b34(uint8_t*);
extern "C" uint32_t Auto_002016f4(void* arg0, int32_t* arg1, uint32_t* arg2, int8_t* arg3) __asm__("Auto_002016f4");
extern "C" uint32_t Auto_002016f4(void* arg0, int32_t* arg1, uint32_t* arg2, int8_t* arg3) {
uint8_t local[0x44];
FUN_002389c4(local);
void* t = FUN_00232050();
if (t != 0) t = *(void**)((uint8_t*)t + 0xC);
void* o = (uint8_t*)t + 0x50;
((void(*)(void*))(*(void***)o)[2])(o);
uint16_t u = *(uint16_t*)((uint8_t*)arg0 + 0x20);
FUN_00242d9c(local, u, 1);
if (FUN_0024310c(local, arg1) == 0) {
((void(*)(void*))(*(void***)o)[3])(o);
FUN_00238b34(local);
return 0;
}
FUN_00242d80(local, 0x20);
FUN_002343fc(local, arg2, 2);
FUN_0017944c(local, arg3);
*(uint32_t*)(*(uintptr_t*)0x00201848 + 0x7C) = *(uint32_t*)0x00201844;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0 && FUN_004843bc(arg0, 0x10) != 0) {
((void(*)(void*))(*(void***)o)[3])(o);
uint32_t res = FUN_001a0ecc(arg0, arg1, local);
FUN_00238b34(local);
return res;
}
uint32_t res = FUN_001a0ecc(arg0, arg1, local);
((void(*)(void*))(*(void***)o)[3])(o);
FUN_00238b34(local);
return res;
}
