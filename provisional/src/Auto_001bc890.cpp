// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00245a60(void *arg0, uint32_t arg1, uint32_t arg2, int32_t arg3);
int32_t FUN_0047b918(void *arg0);
uint32_t FUN_001bdb28(void *arg0);
uint32_t FUN_00543010(uint32_t arg0);
uint32_t FUN_001be43c(void *arg0, void *arg1, uint32_t arg2);
extern uint8_t *PTR_001BC9F8;
extern uint8_t *PTR_001BC9F4;
extern uint32_t *PTR_001BC9FC;
extern uint8_t *PTR_001BCA00;
extern void *PTR_001BCA04;
extern "C" uint32_t Auto_001bc890(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001bc890");
extern "C" uint32_t Auto_001bc890(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *base = (uint8_t *)FUN_00245a60(arg0, arg1, arg2, arg3);
void **obj = (void **)(base + 0x50);
void **vt = (void **)obj[0];
((void (*)(void *))vt[2])((void *)obj);
uint16_t flags = *(uint16_t *)(self + 0x30);
if ((flags & 1u) != 0) {
    ((void (*)(void *))vt[3])((void *)obj);
    return 0;
}
if ((flags & 0x20u) != 0) {
    if (FUN_0047b918(arg0) != 0) {
        uint32_t result = FUN_001bdb28(arg0);
        ((void (*)(void *))vt[3])((void *)obj);
        return result;
    }
    uint32_t selected;
    if (*PTR_001BC9F8 != 0) {
        uint32_t idx = FUN_00543010(*PTR_001BC9FC);
        if (idx != 0) {
            uint32_t *table = *(uint32_t **)(PTR_001BC9F4 + 8);
            selected = table[idx];
        } else {
            selected = *(uint32_t *)(PTR_001BC9F4 + 0x0c);
        }
    } else {
        selected = *(uint32_t *)(PTR_001BC9F4 + 0x0c);
    }
    {
        uint32_t tmp = selected;
        uint32_t result = FUN_001be43c(arg0, (void *)&tmp, 0);
        ((void (*)(void *))vt[3])((void *)obj);
        return result;
    }
}
if (*PTR_001BCA00 != 0) {
    void *gobj = PTR_001BCA04;
    void **gvt = (void **) *(void **)gobj;
    ((void (*)(void *))gvt[2])(gobj);
    *(uint16_t *)(self + 0x14) = (uint16_t)(*(uint16_t *)(self + 0x14) + 1u);
    ((void (*)(void *))gvt[3])(gobj);
} else {
    *(uint16_t *)(self + 0x14) = (uint16_t)(*(uint16_t *)(self + 0x14) + 1u);
}
*(uint16_t *)(self + 0x30) = (uint16_t)(*(uint16_t *)(self + 0x30) | 1u);
((void (*)(void *))vt[3])((void *)obj);
return 1;
}
