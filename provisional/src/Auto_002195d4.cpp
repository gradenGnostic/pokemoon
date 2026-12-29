// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_FUN_002195d4_flag;
extern uint32_t g_FUN_002195d4_word;
extern uint8_t g_FUN_002195d4_sb[];
extern void *g_FUN_002195d4_vtable;
extern uint8_t g_FUN_002195d4_ctxA[];
extern uint8_t g_FUN_002195d4_ctxB[];
extern uint8_t g_FUN_002195d4_global[];
uint32_t FUN_00543010(uint32_t arg0);
void *FUN_0017a570(uint32_t arg0);
void *FUN_00182e48(void *arg0, uint32_t arg1);
extern "C" void Auto_002195d4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002195d4");
extern "C" void Auto_002195d4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx;
uint32_t *table;
uint32_t *objA;
uint32_t idxA;
uint32_t count;
uint32_t *arr;
uint32_t val;
void *obj;
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg3;
if (g_FUN_002195d4_flag != 0) {
    FUN_00543010(g_FUN_002195d4_word);
}
*(uint32_t *)(g_FUN_002195d4_sb + 0x6c) = 7u;
obj = FUN_0017a570(0x34u);
if (obj != 0) {
    obj = FUN_00182e48(obj, 7u);
    *(void **)obj = g_FUN_002195d4_vtable;
}
((void (*)(void *, uint32_t))*(void **)((uint8_t *)g_FUN_002195d4_vtable + 0x0c))(obj, 0u);
if (g_FUN_002195d4_flag != 0) {
    idx = FUN_00543010(g_FUN_002195d4_word);
    if (idx != 0) {
        table = *(uint32_t **)(g_FUN_002195d4_ctxB + 8);
        objA = *(uint32_t **)((uint8_t *)table + idx * 4u);
    } else {
        objA = *(uint32_t **)(g_FUN_002195d4_ctxB + 0x0c);
    }
} else {
    objA = *(uint32_t **)(g_FUN_002195d4_ctxB + 0x0c);
}
if (g_FUN_002195d4_flag != 0) {
    uint32_t idx2 = FUN_00543010(g_FUN_002195d4_word);
    if (idx2 != 0) {
        table = *(uint32_t **)(g_FUN_002195d4_ctxA + 8);
        idxA = *(uint32_t *)((uint8_t *)table + idx2 * 4u);
    } else {
        idxA = *(uint32_t *)(g_FUN_002195d4_ctxA + 0x0c);
    }
} else {
    idxA = *(uint32_t *)(g_FUN_002195d4_ctxA + 0x0c);
}
count = objA[0];
if (count > idxA) {
    arr = (uint32_t *)(uintptr_t)objA[1];
    do {
        val = arr[idxA];
        if (val == 0) {
            break;
        }
        idxA = idxA + 1u;
        if (count <= idxA) {
            break;
        }
    } while (1);
}
if (g_FUN_002195d4_flag != 0) {
    uint32_t idx3 = FUN_00543010(g_FUN_002195d4_word);
    if (idx3 != 0) {
        table = *(uint32_t **)(g_FUN_002195d4_ctxA + 8);
        *(uint32_t *)((uint8_t *)table + idx3 * 4u) = idxA;
    } else {
        *(uint32_t *)(g_FUN_002195d4_ctxA + 0x0c) = idxA;
    }
} else {
    *(uint32_t *)(g_FUN_002195d4_ctxA + 0x0c) = idxA;
}
{
    uint32_t oldv = *(uint32_t *)(g_FUN_002195d4_sb + 0x70);
    *(uint32_t *)(g_FUN_002195d4_global + 4) = oldv;
    *(uint32_t *)(g_FUN_002195d4_sb + 0x70) = oldv + 1u;
}
return;
}
