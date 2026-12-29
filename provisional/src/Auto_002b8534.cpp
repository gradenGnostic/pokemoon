// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b6d8c(void* arg0, void* arg1);
void FUN_00488d20(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00488b58(void* arg0, void* arg1);
void FUN_004865f0(void* arg0, void* arg1, void* arg2);
void FUN_002b7c18(void* arg0, void* arg1, int32_t arg2);
void FUN_004891b0(void* arg0, void* arg1);
extern "C" void Auto_002b8534(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_002b8534");
extern "C" void Auto_002b8534(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
uint8_t l_stk0[0x40];
uint8_t l_stk38[0x08];
void* l_tmp = 0;
FUN_002b6d8c((void*)l_stk38, arg0);
l_stk0[8] = 0;
l_stk0[9] = 0;
l_stk0[10] = 0;
l_stk0[11] = 0;
l_stk0[12] = 0;
FUN_00488d20((void*)l_stk38, (void*)l_stk0, arg1, 0u);
l_tmp = FUN_00488b58(arg3, *(void**)l_stk0);
if (l_tmp != 0) {
  *(uint32_t*)(l_stk0 + 0x18) = 0xFFFFFFFFu;
  l_stk0[0x20] = 0;
  FUN_004865f0(arg2, *(void**)l_stk0, (void*)(l_stk0 + 0x18));
  FUN_002b7c18((void*)(l_stk0 + 0x28), l_tmp, (int32_t)(*(int8_t*)(l_stk0 + 0x20)));
  FUN_004891b0((void*)(l_stk0 + 0x28), *(void**)(l_stk0 + 4));
}
}
