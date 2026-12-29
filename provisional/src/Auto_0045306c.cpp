// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00453334(void *arg0, uint32_t arg1);
uint32_t FUN_00357778(void);
uint32_t FUN_00449010(void *arg0);
void FUN_004715e4(void *arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00461340(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00311070(void *arg0, void *arg1, uint32_t arg2);
void FUN_0030F62C(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_003029A0(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00304038(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_003025C8(void *arg0, uint32_t arg1, uint32_t arg2);
extern uintptr_t DAT_004531c0;
extern "C" void Auto_0045306c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0045306c");
extern "C" void Auto_0045306c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t *self = (uint8_t *)arg0;
void *sb = *(void **)(self + 0x60);
void *r6obj = FUN_00453334(arg0, arg4);
uint8_t *r7base = *(uint8_t **)(*(uint8_t **)(self + 0xA0) + 0x30);
if (r6obj == 0) {
    return;
}
{
    uint8_t tmp8[4];
    uint32_t v = FUN_00357778();
    uint32_t w = FUN_00449010(r6obj);
    FUN_004715e4((void *)tmp8, v, w);
    uint16_t h = (uint16_t)((uint16_t)tmp8[2] | ((uint16_t)tmp8[3] << 8));
    uint32_t r2v = FUN_00461340((void *)r7base, 0x27u, (uint32_t)h);
    uint8_t *f4 = *(uint8_t **)(self + 0xF4);
    void *entry = *(void **)(f4 + 4 + ((uint32_t)arg3) * 32u);
    FUN_00311070(sb, entry, r2v);
}
{
    uint8_t flag = *(uint8_t *)((uint8_t *)r6obj + 0x249);
    uint8_t *table = (uint8_t *)(uintptr_t)DAT_004531c0;
    uint8_t *tblEntry = table + ((uint32_t)arg3) * 8u;
    void *f0 = *(void **)(self + 0xF0);
    if (flag != 0) {
        void *r8obj;
        if (f0 == 0) {
            return;
        }
        r8obj = *(void **)((uint8_t *)f0 + 0x88);
        if (r8obj == 0) {
            return;
        }
        {
            uint8_t *p = tblEntry + 4;
            uint32_t tableWord = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
            FUN_0030F62C(*(void **)(self + 0x60), 0u, tableWord, 1u, 1u);
        }
        FUN_003029A0(r8obj, (uint32_t)arg3, 0u);
        FUN_00304038(r8obj, (uint32_t)arg3, 0u);
    } else {
        void *r8obj;
        if (f0 == 0) {
            return;
        }
        r8obj = *(void **)((uint8_t *)f0 + 0x88);
        if (r8obj == 0) {
            return;
        }
        {
            uint8_t *p = tblEntry;
            uint32_t tableWord = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
            FUN_0030F62C(*(void **)(self + 0x60), 0u, tableWord, 1u, 1u);
        }
        FUN_003025C8(r8obj, (uint32_t)arg3, 0u);
        FUN_00304038(r8obj, (uint32_t)arg3, 1u);
    }
}
}
