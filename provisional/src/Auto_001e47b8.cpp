// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00238d5c(void);
void FUN_002370ac(void *arg0, const void *arg1);
void FUN_001e4dec(uint32_t arg0);
void FUN_002868f0(uint32_t arg0, const void *arg1, void *arg2, uint32_t arg3);
void FUN_0031f46c(void *arg0, void *arg1, uint32_t arg2);
void FUN_001794d4(void *arg0, const void *arg1);
void FUN_00236f84(void *arg0);
extern uint32_t DAT_001e4900;
extern uint16_t *PTR_001e4904;
extern "C" uint32_t Auto_001e47b8(void* arg0) __asm__("Auto_001e47b8");
extern "C" uint32_t Auto_001e47b8(void* arg0) {
uint8_t *l_ctx;
uint8_t *l_tmp;
uint32_t l_mode;
uint8_t l_frame[0x130];

l_ctx = (uint8_t *)FUN_00238d5c();
if (l_ctx == 0) {
    return 0;
}
l_ctx = (uint8_t *)FUN_00238d5c();
if (l_ctx == 0) {
    return 0;
}
if (*(uint32_t *)(l_ctx + 0x90) == 0) {
    return 0;
}

l_mode = *(uint32_t *)((uint8_t *)arg0 + 0x94) & 0xffU;
if (l_mode == 0) {
    l_ctx = (uint8_t *)FUN_00238d5c();
    FUN_002370ac((void *)(*(uint8_t **)(l_ctx + 0x100) + 0x110), (const void *)((uint8_t *)arg0 + 0x88));
} else if (l_mode == 1) {
    uint8_t *l_r8;
    uintptr_t l_base;
    l_ctx = (uint8_t *)FUN_00238d5c();
    l_r8 = *(uint8_t **)(l_ctx + 0x100);
    l_tmp = (uint8_t *)FUN_00238d5c();
    l_base = 0;
    if (l_tmp != 0) {
        l_base = (uintptr_t)*(uint32_t *)((uint8_t *)l_tmp + 0x90);
    }
    FUN_002868f0(2U, (const void *)(l_base + 0x118U), (void *)(l_frame + 0x114), 0x14U);
    FUN_0031f46c((void *)(l_frame + 0x114), (void *)l_frame, 0x80U);
    *(uint32_t *)(l_frame + 0x100) = DAT_001e4900;
    FUN_001794d4((void *)(l_frame + 0x104), (const void *)l_frame);
    FUN_002370ac((void *)(l_r8 + 0x110), (const void *)(l_frame + 0x100));
    FUN_00236f84((void *)(l_frame + 0x100));
} else {
    FUN_001e4dec(l_mode);
    return 0;
}

if (*(uint16_t *)((uint8_t *)arg0 + 0x90) != 0) {
    l_ctx = (uint8_t *)FUN_00238d5c();
    *(uint16_t *)(*(uint8_t **)(l_ctx + 0x100) + 0x118) = *(uint16_t *)((uint8_t *)arg0 + 0x90);
} else {
    l_ctx = (uint8_t *)FUN_00238d5c();
    *(uint16_t *)(*(uint8_t **)(l_ctx + 0x100) + 0x118) = *PTR_001e4904;
}
return 1;
}
