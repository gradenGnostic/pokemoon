// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00217478;
extern uint8_t* DAT_0021747C;
extern void* DAT_00217480;
extern void* DAT_00217484;
extern void* FUN_00230240(void*, int32_t, void*);
extern void FUN_00242084(void*);
extern double FUN_001e4044(void);
extern void* FUN_00245188(void*, uint32_t);
extern void* FUN_00240cb0(void*, void*, uint32_t);
extern "C" void* Auto_002173b8(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_002173b8");
extern "C" void* Auto_002173b8(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t stack_slot = 0;
void* obj = FUN_00230240(arg0, 2, &stack_slot);
*(uint32_t*)((uint8_t*)obj + 0x50) = 0;
*(void**)obj = DAT_00217478;
uint8_t* p = (uint8_t*)obj + 0x3c;
*(void**)p = arg1;
*(void**)(p + 4) = arg2;
*(uint32_t*)(p + 0x18) = 0;
if (DAT_0021747C[1] == 0) {
    FUN_00242084(arg2);
    double tmp = FUN_001e4044();
    *(double*)((uint8_t*)obj + 0x48) = tmp;
}
*(void**)obj = DAT_00217480;
uint8_t* q = (uint8_t*)FUN_00245188((uint8_t*)obj + 0x58, 0);
*(void**)q = DAT_00217484;
q += 0x18;
*(uint32_t*)q = 0;
q += 8;
void* r = FUN_00240cb0(q, DAT_00217484, 0);
uint8_t* s = (uint8_t*)r - 0x20;
*(uint32_t*)(s + 0x10) = 0;
*(uint8_t*)(s + 0x14) = 0;
*(void**)(s + 0x2c) = arg3;
*(uint32_t*)(s + 0x1c) = 0;
s -= 0x58;
*(uint32_t*)((uint8_t*)arg3 + 4) += 1;
return s;
}
