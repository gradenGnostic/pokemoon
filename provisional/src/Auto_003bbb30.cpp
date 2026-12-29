// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b4ae8(void);
void* FUN_003b04c4(void);
void FUN_003b90cc(void* arg0, uint32_t arg1, void* arg2);
extern void* DAT_003bbbc8;
extern float DAT_003bbbc4;
extern uint8_t DAT_003bbbcc;
extern "C" void* Auto_003bbb30() __asm__("Auto_003bbb30");
extern "C" void* Auto_003bbb30() {
void* obj = FUN_003b4ae8();
*(void**)obj = DAT_003bbbc8;
*(uint32_t*)((uint8_t*)obj + 0x14) = 0x50;
*(uint8_t*)((uint8_t*)obj + 0x18) = 3;
*(uint8_t*)((uint8_t*)obj + 0x19) = 1;
*(uint32_t*)((uint8_t*)obj + 0x1c) = 0;
*(uint32_t*)((uint8_t*)obj + 0x20) = 0;
*(uint32_t*)((uint8_t*)obj + 0x24) = 0;
*(uint32_t*)((uint8_t*)obj + 0x28) = 0;
*(uint8_t*)((uint8_t*)obj + 0x2c) = 9;
*(float*)((uint8_t*)obj + 0x30) = DAT_003bbbc4;
*(uint32_t*)((uint8_t*)obj + 0x34) = 0;
void* t = *(void**)FUN_003b04c4();
void** vt = *(void***)t;
typedef void* (*fn_t)(void*, uint32_t, uint32_t);
fn_t f = (fn_t)vt[0];
void* r = f(t, 0x58, 0x20);
*(void**)((uint8_t*)obj + 0x34) = r;
FUN_003b90cc(r, 0x2c, (void*)&DAT_003bbbcc);
*(uint8_t*)((uint8_t*)obj + 0x19) = 1;
*(uint32_t*)((uint8_t*)obj + 0x14) = 0x50;
*(uint8_t*)((uint8_t*)obj + 0x18) = 3;
return obj;
}
