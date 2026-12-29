// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_002143F8;
extern void* DAT_002143FC;
extern void* DAT_00214400;
extern uint32_t DAT_00214404;
extern uint32_t DAT_00214408;
void* FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, uint32_t);
void FUN_00100d28(void*, void*, uint32_t);
void FUN_0047d1b4(void*, void*, uint32_t);
extern "C" void Auto_0021432c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0021432c");
extern "C" void Auto_0021432c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
uint8_t flag = DAT_002143F8;
void* ptr = DAT_002143FC;
uint32_t val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
void* t = FUN_00190a78((void*)DAT_00214400, 4, val);
uint8_t* base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
FUN_00100d28(p + 0x808, *(void**)(base + 0x80), 0x80);
*reinterpret_cast<uint16_t*>(p + DAT_00214404) = 0;
flag = DAT_002143F8;
ptr = DAT_002143FC;
val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
t = FUN_00190a78((void*)DAT_00214400, 4, val);
base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
FUN_00100d28(p + 0x908, *(void**)(base + 0x88), 0x80);
*reinterpret_cast<uint16_t*>(p + DAT_00214408) = 0;
flag = DAT_002143F8;
ptr = DAT_002143FC;
val = flag ? (uint32_t)FUN_00543010(ptr) : 0;
t = FUN_00190a78((void*)DAT_00214400, 4, val);
base = (uint8_t*)*(void**)((uint8_t*)t + 0x28);
FUN_0047d1b4(base + 0x78, p + 0x08, 0x400);
}
