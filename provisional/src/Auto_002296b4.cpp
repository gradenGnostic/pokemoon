// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_ptr_2980C;
extern uint32_t *g_ptr_29810;
extern uint8_t g_struct_29814[];
extern uint32_t g_const_29818;
extern uint32_t g_const_2981C;
extern uint8_t g_struct_29820[];
extern uint8_t g_struct_29824[];
extern uint32_t g_const_29828;
extern uint32_t FUN_00543010(uint32_t arg0);
extern void *FUN_0017a570(uint32_t size);
extern void *FUN_00182e48(void *arg0, uint32_t arg1);
extern void FUN_00236e78(void *arg0, uint32_t arg1);
extern uint16_t FUN_001d1100(void *arg0, uint32_t arg1);
extern void FUN_00236f84(void *arg0);
extern uint32_t FUN_00243624(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_002296b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002296b4");
extern "C" uint32_t Auto_002296b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg3;
uint8_t local[12];
if (*g_ptr_2980C != 0) {
    FUN_00543010(*g_ptr_29810);
}
*(uint32_t *)(g_struct_29814 + 0x78) = 8;
void *mem = FUN_0017a570(0x34);
void *obj = mem;
if (mem != 0) {
    obj = FUN_00182e48(mem, 8);
    *(uint32_t *)obj = g_const_29818;
    FUN_00236e78(local, g_const_2981C);
    uint16_t v = FUN_001d1100(local, *(uint32_t *)(g_struct_29814 + 0x78) & 0xFFu);
    *(uint16_t *)((uint8_t *)obj + 0x32) = v;
    FUN_00236f84(local);
}
{
    uintptr_t vptr = *(uintptr_t *)obj;
    void (*fn)(void *, uint32_t) = (void (*)(void *, uint32_t))(*(uintptr_t *)((uint8_t *)vptr + 0xC));
    fn(obj, 0);
}
uint32_t idx;
uint32_t *entryPtr;
if (*g_ptr_2980C != 0) {
    idx = FUN_00543010(*g_ptr_29810);
    if (idx != 0) {
        entryPtr = (uint32_t *)(*(uintptr_t *)(g_struct_29824 + 8) + (uintptr_t)idx * 4u);
    } else {
        entryPtr = (uint32_t *)(g_struct_29824 + 0xC);
    }
} else {
    entryPtr = (uint32_t *)(g_struct_29824 + 0xC);
}
uint32_t *obj5 = (uint32_t *)(uintptr_t)(*entryPtr);
uint32_t cur;
uint32_t *entryPtr2;
if (*g_ptr_2980C != 0) {
    idx = FUN_00543010(*g_ptr_29810);
    if (idx != 0) {
        entryPtr2 = (uint32_t *)(*(uintptr_t *)(g_struct_29820 + 8) + (uintptr_t)idx * 4u);
    } else {
        entryPtr2 = (uint32_t *)(g_struct_29820 + 0xC);
    }
} else {
    entryPtr2 = (uint32_t *)(g_struct_29820 + 0xC);
}
cur = *entryPtr2;
{
    uint32_t count = obj5[0];
    if (cur < count) {
        uint32_t *arr = (uint32_t *)(uintptr_t)obj5[1];
        do {
            if (arr[cur] == 0) {
                break;
            }
            cur = cur + 1;
        } while (cur < count);
    }
}
if (*g_ptr_2980C != 0) {
    idx = FUN_00543010(*g_ptr_29810);
    if (idx != 0) {
        *(uint32_t *)(*(uintptr_t *)(g_struct_29820 + 8) + (uintptr_t)idx * 4u) = cur;
    } else {
        *(uint32_t *)(g_struct_29820 + 0xC) = cur;
    }
} else {
    *(uint32_t *)(g_struct_29820 + 0xC) = cur;
}
return FUN_00243624(g_const_29828, *(uint32_t *)(g_struct_29814 + 0x78));
}
