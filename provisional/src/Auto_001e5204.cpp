// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00232050(void *arg0);
extern int32_t FUN_001e12d4(uint32_t arg0, uint32_t arg1);
extern void FUN_001e4fd0(void *arg0, const void *arg1);
extern int32_t FUN_00236dcc(const void *arg0, const void *arg1);
extern void FUN_002370ac(void *arg0, void *arg1);
extern void FUN_001823e0(void *arg0);
extern uint32_t LIT_001e5348;
extern uint32_t LIT_001e534c;
extern uint8_t LIT_001e5388;
extern uint32_t LIT_001e538c;
extern uint32_t LIT_001e5390;
extern uint8_t *LIT_001e5394_ptr;
extern "C" void Auto_001e5204(void* arg0) __asm__("Auto_001e5204");
extern "C" void Auto_001e5204(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *ctx = FUN_00232050((void *)self);
uint32_t ctx10 = *(uint32_t *)((uint8_t *)ctx + 0x10);
uint32_t f6c = *(uint32_t *)(self + 0x6c);
uint32_t lit5348 = LIT_001e5348;
uint32_t k73 = 0x73u;
if (FUN_001e12d4(ctx10, f6c) == 0) {
    uint32_t pack[3];
    pack[0] = LIT_001e534c;
    pack[1] = lit5348;
    pack[2] = k73;
    FUN_001e4fd0((void *)self, (const void *)pack);
    return;
}
if (*(uint8_t *)(self + 0x90) != 2u) {
    uint32_t pack[3];
    pack[0] = *(uint32_t *)(self + 0xb8);
    pack[1] = *(uint32_t *)(self + 0xbc);
    pack[2] = *(uint32_t *)(self + 0xc0);
    FUN_001e4fd0((void *)self, (const void *)pack);
    return;
}
{
    uint32_t e8 = *(uint32_t *)(self + 0xe8);
    uint32_t t = e8 - 0x100u;
    if (t == 0x2du || t == 0x2eu || t == 0x33u) {
        uint32_t lit5390 = LIT_001e5390;
        if (FUN_00236dcc(*(const void **)(self + 0xf0), (const void *)&LIT_001e5388) != 0) {
            uint32_t pack[3];
            pack[0] = lit5390;
            pack[1] = lit5348;
            pack[2] = k73;
            FUN_001e4fd0((void *)self, (const void *)pack);
            return;
        }
        if (*(uint32_t *)(self + 0xe4) >= 5u) {
            uint32_t pack[3];
            pack[0] = lit5390;
            pack[1] = lit5348;
            pack[2] = k73;
            FUN_001e4fd0((void *)self, (const void *)pack);
            return;
        }
        FUN_002370ac((void *)(self + 0x70), (void *)(self + 0xec));
        {
            uint32_t tmpbuf[2];
            uint8_t *p = (uint8_t *)LIT_001e5394_ptr;
            uint32_t d0 = *(uint32_t *)(p + 0);
            uint32_t d1 = *(uint32_t *)(p + 4);
            FUN_001823e0((void *)tmpbuf);
            *(uint32_t *)(self + 0x40) = tmpbuf[0];
            *(uint32_t *)(self + 0x44) = tmpbuf[1];
            *(uint32_t *)(self + 0x50) = d0;
            *(uint32_t *)(self + 0x54) = d1;
            *(void **)(self + 0x58) = (void *)&LIT_001e5388;
        }
        return;
    }
    {
        uint32_t pack[3];
        pack[0] = LIT_001e538c;
        pack[1] = lit5348;
        pack[2] = k73;
        FUN_001e4fd0((void *)self, (const void *)pack);
    }
}
}
