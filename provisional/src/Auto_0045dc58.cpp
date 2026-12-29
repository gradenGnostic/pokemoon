// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fce84(void *arg0, void *arg1);
void FUN_002fd8d8(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_0045dc58(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0045dc58");
extern "C" void Auto_0045dc58(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t *self = (uint8_t *)arg0;
void *field8 = *(void **)(self + 8);
if (field8 == 0) {
    return;
}
alignas(4) uint8_t buf[0x7c];
__builtin_memset(buf, 0, sizeof(buf));
{
    int16_t *p = (int16_t *)(buf + 0x18);
    p[0] = (int16_t)0xFFFF;
    p[2] = (int16_t)0xFFFF;
    p[1] = (int16_t)0xFFFF;
    p[3] = (int16_t)0xFFFF;
    p[4] = (int16_t)0xFFFF;
    for (int32_t i = 0; i < 14; i += 2) {
        int32_t idx = 5 + i;
        p[idx] = (int16_t)0xFFFF;
        p[idx + 1] = (int16_t)0xFFFF;
    }
}
*(uint32_t *)(buf + 0x04) = arg3;
*(uint32_t *)(buf + 0x08) = arg4;
FUN_002fce84((void *)(buf + 0x04), arg2);
*(uint32_t *)(buf + 0x00) = arg6;
FUN_002fd8d8(*(void **)(self + 8), arg1, (void *)(buf + 0x04), arg5, arg6);
return;
}
