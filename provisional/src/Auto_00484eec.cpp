// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00484f80;
extern uint32_t DAT_00484f84;
extern uint32_t FUN_00301170(const void*);
extern int32_t FUN_002688dc(void*, uint32_t, const void*, uint32_t, void*, uint32_t, void*);
extern "C" int32_t Auto_00484eec(void* arg0, const void* arg1, void* arg2, uint32_t arg3, void* arg4) __asm__("Auto_00484eec");
extern "C" int32_t Auto_00484eec(void* arg0, const void* arg1, void* arg2, uint32_t arg3, void* arg4) {
uint32_t local_c = 0;
uint8_t local_10 = 0;
uint32_t len;
int32_t res;
if (arg1 == 0) return (int32_t)DAT_00484f80;
if ((int32_t)*(uint32_t*)((uint8_t*)arg0 + 4) <= 0) return (int32_t)DAT_00484f84;
if (arg2 == 0 || arg3 == 0) { arg2 = (void*)&local_10; arg3 = 1; }
len = FUN_00301170(arg1);
res = FUN_002688dc((void*)((uint8_t*)arg0 + 0xc), *(uint32_t*)((uint8_t*)arg0 + 4), arg1, len + 1, arg2, arg3, (void*)&local_c);
if (res < 0) return res;
if (arg4 != 0) *(uint32_t*)arg4 = local_c;
return 0;
}
