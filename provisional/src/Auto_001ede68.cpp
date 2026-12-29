// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00236e78(void *arg0, const void *arg1);
uint32_t FUN_001d1008(void);
void FUN_001824ac(const void *arg0, uint32_t arg1, const void *arg2, uint32_t arg3);
uint32_t FUN_00179d74(void *arg0, const void *arg1, uint32_t arg2);
void FUN_00236f84(void *arg0);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_00179b94(void *arg0, uint32_t arg1);
uint32_t FUN_001e03f0(void *arg0);
extern const uint8_t DAT_001edfac[];
extern const uint8_t DAT_001edfb0[];
extern const uint8_t DAT_001edfb4[];
extern "C" uint32_t Auto_001ede68(const void* arg0, void* arg1, const uint32_t* arg2, const uint32_t* arg3, const void* arg4, const uint32_t* arg5, const void* arg6, const void* arg7, uint32_t arg8, uint32_t arg9) __asm__("Auto_001ede68");
extern "C" uint32_t Auto_001ede68(const void* arg0, void* arg1, const uint32_t* arg2, const uint32_t* arg3, const void* arg4, const uint32_t* arg5, const void* arg6, const void* arg7, uint32_t arg8, uint32_t arg9) {
uint8_t guard[8];
uint32_t local_val;
uint32_t tmp;
uint32_t ctx;
uint32_t result;

FUN_00236e78(guard, DAT_001edfac);
ctx = FUN_001d1008();
{
    uint32_t field58 = *(const uint32_t *)((const uint8_t *)arg0 + 0x58);
    if ((field58 & 0x3FFFFFu) != 0) {
        local_val = field58;
    } else {
        FUN_001824ac(DAT_001edfb4, 0xd3u, DAT_001edfb0, 0);
        local_val = 0;
    }
}
result = FUN_00179d74(arg1, &local_val, ctx);
{
    uint32_t failed = result ^ 1u;
    FUN_00236f84(guard);
    if (failed != 0) {
        return 0;
    }
}
{
    void *stream = (void *)(uintptr_t)*(const uint32_t *)((const uint8_t *)arg1 + 0x94);
    tmp = *arg2;
    FUN_002343fc(stream, &tmp, 4);
    tmp = *arg3;
    FUN_002343fc(stream, &tmp, 4);
    FUN_002343fc(stream, arg4, 1);
    tmp = *arg5;
    FUN_002343fc(stream, &tmp, 4);
    FUN_002343fc(stream, arg6, 1);
    FUN_002343fc(stream, arg7, 2);
}
if (arg1 != 0) {
    FUN_00179b94(arg1, arg8);
    FUN_00179b94(arg1, arg9);
}
return FUN_001e03f0(arg1);
}
