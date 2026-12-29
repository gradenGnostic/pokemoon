// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00475488(int32_t arg0);
int32_t FUN_0016ad6c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
uint32_t FUN_0053e484(uint32_t arg0);
void SVC_23(int32_t arg0);
extern uint32_t DAT_00169c18;
extern uint32_t DAT_00169c1c;
extern uint32_t DAT_00169c20;
extern uint32_t DAT_00169c24;
extern "C" int32_t Auto_00169b7c(int32_t arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00169b7c");
extern "C" int32_t Auto_00169b7c(int32_t arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t local_c = 0; uint32_t local_10; int32_t res; uint32_t obj; if (arg2[2] > 0x200) { return (int32_t)DAT_00169c18; } local_10 = (uint32_t)FUN_00475488(arg0); res = FUN_0016ad6c((void*)&local_10, (void*)&local_c, *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 8), *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 12), arg2[0], arg2[1], arg2[2]); if (((uint32_t)res >> 31) != 0) { return res; } obj = FUN_0053e484(DAT_00169c1c); if (obj != 0) { *(uint32_t*)(uintptr_t)obj = DAT_00169c20; *(uint32_t*)((uint8_t*)(uintptr_t)obj + 4) = local_c; } *arg1 = obj; if (obj != 0) { return 0; } SVC_23((int32_t)local_c); return (int32_t)DAT_00169c24;
}
