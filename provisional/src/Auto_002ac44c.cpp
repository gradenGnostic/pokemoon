// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002ac4bc;
extern float DAT_002ac4c0;
extern "C" uint32_t Auto_002ac44c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_002ac44c");
extern "C" uint32_t Auto_002ac44c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t flags;
uint8_t buf[40];
float f1 = DAT_002ac4bc;
float f0 = DAT_002ac4c0;
*(float *)(buf + 0) = f1;
*(float *)(buf + 4) = f1;
*(float *)(buf + 8) = f0;
*(float *)(buf + 12) = f0;
*(float *)(buf + 16) = f0;
*(float *)(buf + 20) = f0;
*(float *)(buf + 24) = f0;
*(uint32_t *)(buf + 28) = 0;
*(uint32_t *)(buf + 32) = 0;
*(uint32_t *)(buf + 36) = 0;
flags = 0x01000000U;
if (((*(uint32_t *)((uint8_t *)arg2 + 0x18)) & 2U) != 0) {
    flags |= 0x00000200U;
}
{
    void (*fn)(void *, void *, void *, void *, uint32_t, void *) = *(void (**)(void *, void *, void *, void *, uint32_t, void *))((uint8_t *)(*(void **)arg0) + 0x10);
    fn(arg0, arg1, arg2, arg3, flags, buf);
}
return *(uint32_t *)(buf + 32);
}
