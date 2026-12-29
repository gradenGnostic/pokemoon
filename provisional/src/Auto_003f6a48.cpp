// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016fb78(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3);
uint32_t FUN_0016f060(uint32_t arg0);
void FUN_00108a70(uint32_t* arg0, uint32_t arg1);
void FUN_002fec20(uint32_t* arg0, uint32_t* arg1, uint32_t arg2);
uint32_t svc_19(uint32_t arg0);
void FUN_00107750(uint32_t arg0);
void FUN_0016f080(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_003f6a48(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t* arg5) __asm__("Auto_003f6a48");
extern "C" uint32_t Auto_003f6a48(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t* arg5) {
uint32_t local0 = 0xFFFFFFFFu;
uint32_t size;
FUN_0016fb78(0u, 0u, 0u, &local0);
if (local0 != 0u) {
    return 0u;
}
size = FUN_0016f060(arg2);
if (size > arg4) {
    return 0u;
}
FUN_00108a70(arg3, arg4);
FUN_002fec20(arg3, arg1, arg2);
{
    uint32_t svc_res = svc_19(*arg5);
    if (((int32_t)svc_res) < 0) {
        FUN_00107750(svc_res);
    }
}
FUN_0016f080(arg3, arg2, size, 0u);
return 1u;
}
