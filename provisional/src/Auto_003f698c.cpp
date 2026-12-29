// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0016fb78(int32_t arg0, int32_t arg1, int32_t arg2, int32_t* arg3);
extern uint32_t FUN_0016f060(uint32_t arg0);
extern void FUN_00108a70(int32_t arg0, uint32_t arg1);
extern void FUN_002fec20(int32_t arg0, uint32_t* arg1, uint32_t arg2);
extern int32_t FUN_svc_0x19(int32_t arg0);
extern void FUN_00107750(void);
extern void FUN_0016f080(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3);
extern "C" int32_t Auto_003f698c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_003f698c");
extern "C" int32_t Auto_003f698c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) {
int32_t local0 = -1;
uint32_t size;
FUN_0016fb78(0, 0, 0, &local0);
if (local0 != 0) {
    return 0;
}
size = FUN_0016f060(arg2);
if (size > 0x400U) {
    return 0;
}
FUN_00108a70(*(int32_t*)(arg0 + 0x4C), 0x400U);
FUN_002fec20(*(int32_t*)(arg0 + 0x4C), arg1, arg2);
{
    int32_t r = FUN_svc_0x19(*(int32_t*)(arg0 + 0x3C));
    if (r < 0) {
        FUN_00107750();
    }
}
FUN_0016f080(*(int32_t*)(arg0 + 0x4C), arg2, size, 0);
return 1;
}
