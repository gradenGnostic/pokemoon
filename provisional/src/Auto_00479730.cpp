// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002868f0(uint32_t,void*,void*,uint32_t);
void FUN_0031f46c(void*,void*,uint32_t);
int FUN_001002d8(void*,uint32_t,void*,uint32_t);
void* FUN_0018de4c(void*,void*);
void FUN_001794d4(void*,void*);
void FUN_00236f84(void*);
void FUN_00100d0c(void*,void*);
void FUN_0018dd80(void*);
extern void* DAT_0047982c;
extern void* DAT_00479830;
extern void* DAT_00479834;
extern void* DAT_00479838;
extern "C" void Auto_00479730(void* arg0, void* arg1) __asm__("Auto_00479730");
extern "C" void Auto_00479730(void* arg0, void* arg1) {
uint8_t sp[0x36c];
uint8_t* r5 = sp + 0x218;
FUN_002868f0(2u, (uint8_t*)arg0 + 8, sp + 0x324, 0x14u);
FUN_0031f46c(sp + 0x324, r5, 0x80u);
uint16_t val = *(uint16_t*)((uint8_t*)arg0 + 6);
FUN_001002d8(sp + 0x348, 0x10u, DAT_0047982c, (uint32_t)(((val & 0xffu) << 8) | (val >> 8)));
*(uint32_t*)(sp + 8) = 0x100u;
*(void**)(sp + 12) = (void*)(sp + 0x10);
sp[0x210] = 0u;
void* ip = DAT_00479830;
sp[0x211] = 1u;
*(uint16_t*)(sp + 0x10) = 0u;
sp[0x212] = 1u;
*(void**)sp = ip;
*(void**)(sp + 4) = (void*)(sp + 0x10);
void* r0 = FUN_0018de4c(sp, r5);
FUN_0018de4c(r0, DAT_00479834);
uint16_t val2 = *(uint16_t*)((uint8_t*)arg0 + 6);
void* r6 = r0;
uint8_t* r5b = sp + 0x318;
FUN_001002d8(sp + 0x320, 0x10u, DAT_0047982c, (uint32_t)(((val2 & 0xffu) << 8) | (val2 >> 8)));
*(void**)(sp + 0x318) = DAT_00479838;
FUN_001794d4(sp + 0x318 + 4, sp + 0x320);
FUN_0018de4c(r6, *(void**)(sp + 0x31c));
FUN_00236f84(sp + 0x318);
FUN_00100d0c(arg1, sp + 0x10);
FUN_0018dd80(sp);
}
