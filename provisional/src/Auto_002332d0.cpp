// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00245a60(void *arg0);
void *FUN_001853a0(void);
void FUN_002331c8(void *arg0, uint32_t arg1);
extern uint8_t DAT_FLAG_00233428;
extern "C" void Auto_002332d0(void* arg0) __asm__("Auto_002332d0");
extern "C" void Auto_002332d0(void* arg0) {
void *ctx;
uint8_t *mgr;
uint32_t key;
uint8_t flag;
uint8_t *header;
uint8_t *node;
uint8_t *candidate_node;

ctx = FUN_00245a60(arg0);
if (ctx == 0) {
    return;
}

flag = DAT_FLAG_00233428;
if (flag != 0) {
    uint8_t *lockobj;
    uint8_t *vtbl;

    lockobj = (uint8_t *)FUN_00245a60((void *)(uintptr_t)flag) + 0x50;
    vtbl = *(uint8_t **)lockobj;
    ((void (*)(void *))*(uintptr_t *)(vtbl + 8))(lockobj);

    mgr = (uint8_t *)FUN_001853a0();
    key = *(uint32_t *)((uint8_t *)arg0 + 8);
    if (key != 0 && mgr != 0) {
        header = *(uint8_t **)(mgr + 0x18);
        candidate_node = header;
        node = *(uint8_t **)(header + 4);
        while (node != 0) {
            uint32_t node_key = *(uint32_t *)(node + 0x10);
            if (node_key >= key) {
                candidate_node = node;
                node = *(uint8_t **)(node + 8);
            } else {
                node = *(uint8_t **)(node + 0xC);
            }
        }
        if (candidate_node != header && *(uint32_t *)(candidate_node + 0x10) <= key) {
            FUN_002331c8(arg0, *(uint32_t *)(candidate_node + 0x14));
        }
    }

    vtbl = *(uint8_t **)lockobj;
    ((void (*)(void *))*(uintptr_t *)(vtbl + 0xC))(lockobj);
    return;
}

mgr = (uint8_t *)FUN_001853a0();
key = *(uint32_t *)((uint8_t *)arg0 + 8);
if (key == 0 || mgr == 0) {
    return;
}

header = *(uint8_t **)(mgr + 0x18);
candidate_node = header;
node = *(uint8_t **)(header + 4);
while (node != 0) {
    uint32_t node_key = *(uint32_t *)(node + 0x10);
    if (node_key >= key) {
        candidate_node = node;
        node = *(uint8_t **)(node + 8);
    } else {
        node = *(uint8_t **)(node + 0xC);
    }
}
if (candidate_node != header && *(uint32_t *)(candidate_node + 0x10) <= key) {
    FUN_002331c8(arg0, *(uint32_t *)(candidate_node + 0x14));
}
return;
}
