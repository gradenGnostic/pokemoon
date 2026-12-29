// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_002144E8;
extern void* DAT_002144EC;
extern void* DAT_002144F0;
extern void* DAT_002144F4;
extern void* DAT_002144F8;
void* FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, uint32_t);
void FUN_001de410(void*, void*);
void FUN_0023704c(void*, void*);
extern "C" void Auto_0021440c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0021440c");
extern "C" void Auto_0021440c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
uint8_t flag = DAT_002144E8;
void* ptr = DAT_002144EC;
uint32_t val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
void* t = FUN_00190a78((void*)DAT_002144F0, 4, val);
uint8_t* base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
FUN_001de410(base + 0x78, p + 0x08);
flag = DAT_002144E8;
ptr = DAT_002144EC;
val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
t = FUN_00190a78((void*)DAT_002144F0, 4, val);
base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
void* dst2 = p + 0x808;
if (dst2 == 0) dst2 = DAT_002144F4;
FUN_0023704c(base + 0x7C, dst2);
flag = DAT_002144E8;
ptr = DAT_002144EC;
val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
t = FUN_00190a78((void*)DAT_002144F0, 4, val);
base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
void* dst3 = p + 0x908;
if (dst3 == 0) dst3 = DAT_002144F8;
FUN_0023704c(base + 0x84, dst3);
}
