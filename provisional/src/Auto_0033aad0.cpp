// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0033ab3c;
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0035f274(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4);
void FUN_0035f234(void* arg0, void* arg1);
extern "C" void* Auto_0033aad0(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_0033aad0");
extern "C" void* Auto_0033aad0(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
void* tmp;
*(void**)((uint8_t*)arg0 + 4) = (void*)0;
*(uint32_t*)((uint8_t*)arg0 + 0xC) = arg2;
*((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)arg0 = g_literal_0033ab3c;
*((uint8_t*)arg0 + 9) = 0;
tmp = FUN_00105500(8, arg1);
if (tmp != 0) {
    tmp = FUN_0035f274(tmp, arg0, arg1, (void*)0, 0x2000);
}
*(void**)((uint8_t*)arg0 + 4) = tmp;
FUN_0035f234(tmp, arg3);
return arg0;
}
