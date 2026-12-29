// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483f30(void* arg0, void* arg1);
void FUN_001b9e24(void* arg0, void* arg1);
void FUN_00242098(void* arg0);
void FUN_00230010(void* arg0, uint32_t arg1);
extern uint8_t DAT_001cfe74[];
extern uint32_t DAT_001cfe78;
extern "C" void Auto_001cfda0(void* arg0) __asm__("Auto_001cfda0");
extern "C" void Auto_001cfda0(void* arg0) {
uint8_t sp[0x1c];
*(uint8_t *)(sp + 0) = 1;
uint32_t r = FUN_00483f30((uint8_t *)arg0 + 0x94, sp);
if (r != 0) {
    uint32_t *src = (uint32_t *)(DAT_001cfe74 + 0xe8);
    *(uint32_t *)(sp + 8) = DAT_001cfe78;
    *(uint32_t *)(sp + 0xc) = src[0];
    *(uint32_t *)(sp + 0x10) = src[1];
    *(uint32_t *)(sp + 0x14) = 0x001CFE7Cu;
    FUN_001b9e24(arg0, (void *)(sp + 8));
    return;
}
{
    void *p = *(void **)((uint8_t *)arg0 + 0x90);
    FUN_00242098(p);
    uint32_t v = *(uint32_t *)((uint8_t *)arg0 + 0x1d8);
    *(uint32_t *)((uint8_t *)arg0 + 0x90) = 0;
    if (v != 0) {
        uint32_t *src2 = (uint32_t *)(DAT_001cfe74 + 0xf0);
        *(uint32_t *)(sp + 8) = DAT_001cfe78;
        *(uint32_t *)(sp + 0xc) = src2[0];
        *(uint32_t *)(sp + 0x10) = src2[1];
        *(uint32_t *)(sp + 0x14) = 0x001CFE7Cu;
        FUN_001b9e24(arg0, (void *)(sp + 8));
        FUN_00230010(arg0, 100);
        return;
    }
    {
        uint32_t *src3 = (uint32_t *)(DAT_001cfe74 + 0xd8);
        *(uint32_t *)(sp + 8) = DAT_001cfe78;
        *(uint32_t *)(sp + 0xc) = src3[0];
        *(uint32_t *)(sp + 0x10) = src3[1];
        *(uint32_t *)(sp + 0x14) = 0x001CFE7Cu;
        FUN_001b9e24(arg0, (void *)(sp + 8));
    }
}
}
