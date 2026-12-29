// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003E037C;
extern uint32_t g_003E0380;
extern uint32_t g_003E0384;
extern uint32_t g_003E0388;
extern uint32_t g_003E038C;
extern uint32_t g_003E0390;
uint32_t *FUN_00408688(uint32_t *arg0);
uint64_t FUN_00172D70(uint32_t arg0, void *arg1);
uint32_t *FUN_0010736C(void);
uint8_t FUN_003ED8D8(void);
void FUN_0040C954(void *arg0, void *arg1, void *arg2);
void FUN_004082AC(uint32_t *arg0, uint32_t *arg1);
extern "C" uint32_t* Auto_003e0288(uint32_t* arg0) __asm__("Auto_003e0288");
extern "C" uint32_t* Auto_003e0288(uint32_t* arg0) {
uint32_t *r4;
uint32_t *r5;
uint32_t *r6;
uint32_t r7 = 0;
uint32_t sb;
uint32_t off;
uint32_t tmp;
uint32_t stack_words[9];
uint8_t *stack_bytes = (uint8_t *)stack_words;

arg0[0] = g_003E037C;
((uint8_t *)arg0)[4] = 0;
arg0[2] = 0;
r4 = (uint32_t *)((uint8_t *)FUN_00408688(arg0 + 4) - 0x10);
r6 = (uint32_t *)((uint8_t *)r4 + 0x5940);
r5 = (uint32_t *)((uint8_t *)r4 + 0x5948);
off = g_003E0388;
*r6 = g_003E0380;
*r5 = g_003E0384;
*(uint32_t *)((uint8_t *)r4 + off) = r7;
*(uint8_t *)((uint8_t *)r4 + (off | (uint32_t)((int32_t)off >> 9))) = 1;
sb = g_003E038C;
{
    const uint32_t *src = (const uint32_t *)(uintptr_t)g_003E0390;
    uint32_t i;
    for (i = 0; i < 6; ++i) {
        stack_words[2 + i] = src[i];
    }
}
{
    uint64_t rv = FUN_00172D70(sb, (void *)(stack_words + 2));
    stack_words[2] = (uint32_t)rv;
    stack_words[3] = (uint32_t)(rv >> 32);
}
{
    uint32_t *o1 = FUN_0010736C();
    stack_words[4] = ((uint32_t (*)(uint32_t *))(*(uint32_t **)o1)[13])(o1);
}
{
    uint32_t *o2 = FUN_0010736C();
    stack_words[5] = ((uint32_t (*)(uint32_t *))(*(uint32_t **)o2)[13])(o2);
}
stack_words[0] = sb;
stack_bytes[5] = FUN_003ED8D8();
stack_bytes[4] = 0x1F;
stack_bytes[6] = 1;
FUN_0040C954((void *)r5, (void *)(stack_words + 2), (void *)stack_words);
tmp = sb << 2;
*(uint32_t *)((uint8_t *)r4 + tmp) = (uint32_t)(uintptr_t)r5;
*(uint32_t *)((uint8_t *)r4 + tmp + 8) = (uint32_t)(uintptr_t)r6;
FUN_004082AC(r4 + 4, r4);
return r4;
}
