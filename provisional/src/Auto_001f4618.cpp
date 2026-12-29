// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_001b9e64(void *self, uint32_t arg1, void *arg2);
extern "C" void *FUN_00543010(void *arg0);
extern "C" void *FUN_00190a78(void *arg0, uint32_t arg1, void *arg2);
extern "C" void *FUN_001ba3d8(void *obj, uint32_t arg1, uint32_t arg2);
extern "C" void FUN_00242084(void *arg0);
extern "C" void FUN_001b9e24(void *self, void *arg0);
extern "C" void FUN_0019af38(void);
extern "C" void FUN_001b7d44(void);
extern uint32_t LIT_001F472C;
extern uint32_t LIT_001F4730;
extern uint32_t LIT_001F4734;
extern uint32_t LIT_001F4738;
extern uint32_t LIT_001F473C;
extern uint32_t LIT_001F4740;
extern uint32_t LIT_001F4744;
extern uint32_t LIT_001F4748;
extern "C" void* Auto_001f4618(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f4618");
extern "C" void* Auto_001f4618(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t stackBytes[0x18];
uint8_t *self = (uint8_t *)FUN_001b9e64(arg0, 1u, (void *)(stackBytes + 0x10));
*(uint32_t *)(self + 0x00) = LIT_001F472C;
*(uint32_t *)(self + 0x80) = 0u;
*(uint8_t *)(self + 0x84) = 1u;
*(uint32_t *)(self + 0x78) = LIT_001F4730;
*(uint32_t *)(self + 0x7C) = 0u;
void *r2v;
if (*(uint8_t *)(uintptr_t)LIT_001F4734 != 0u) {
    r2v = FUN_00543010(*(void **)(uintptr_t)LIT_001F4738);
} else {
    r2v = (void *)0;
}
void *res = FUN_00190a78((void *)(uintptr_t)LIT_001F473C, 4u, r2v);
uint32_t resField = *(uint32_t *)((uint8_t *)res + 0x3C);
uint8_t *sub = (uint8_t *)FUN_001ba3d8(self + 0x8C, resField, 0u);
self = sub - 0x8C;
*(void **)(self + 0x6C) = arg1;
FUN_00242084(arg1);
*(uint32_t *)(self + 0x60) = 4u;
*(uint32_t *)(self + 0x64) = 0u;
*(uint32_t *)(self + 0x70) = arg2;
*(uint32_t *)(self + 0x74) = arg3;
uint32_t *tbl = (uint32_t *)(uintptr_t)LIT_001F4744;
uint32_t tbl0 = tbl[0];
uint32_t tbl1 = tbl[1];
*(uint32_t *)(stackBytes + 0x0C) = LIT_001F4740;
*(uint32_t *)(stackBytes + 0x00) = LIT_001F4748;
*(uint32_t *)(stackBytes + 0x04) = tbl0;
*(uint32_t *)(stackBytes + 0x08) = tbl1;
FUN_001b9e24(self, (void *)stackBytes);
*(uint32_t *)(self + 0x88) = 0u;
*(uint8_t *)(self + 0x68) = 0u;
void *p = *(void **)(self + 0x6C);
if (p != (void *)0) {
    *(uint8_t *)((uint8_t *)p + 0x84) = 2u;
}
FUN_0019af38();
FUN_001b7d44();
return (void *)self;
}
