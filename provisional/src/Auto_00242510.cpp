// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00100c78(int32_t arg0, int32_t arg1);
void sub_002305e0(void *arg0, void *arg1);
extern "C" int32_t Auto_00242510(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_00242510");
extern "C" int32_t Auto_00242510(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
void **v0 = (void **)((uint8_t *)arg0 + 0x3c);
void (**vt)(void *) = (void (**)(void *))(*v0);
vt[2]((void *)v0);
uint8_t *header = *(uint8_t **)((uint8_t *)arg0 + 0x14);
uint8_t *node = header;
uint8_t *cur = *(uint8_t **)(node + 4);
while (cur != 0) {
    uint32_t key = *(uint32_t *)(cur + 0x10);
    if (key >= arg1) {
        node = cur;
        cur = *(uint8_t **)(cur + 8);
    } else {
        cur = *(uint8_t **)(cur + 0xc);
    }
}
uint8_t *it = header;
if (node != header) {
    if (*(uint32_t *)(node + 0x10) <= arg1) it = node;
}
if (it == header) {
    vt[3]((void *)v0);
    return 0;
}
{
    uint8_t *val = it + 0x14;
    if (*(uint32_t *)(val + 0x10) != *(uint32_t *)((uint8_t *)arg2 + 0x10)) {
        vt[3]((void *)v0);
        return 0;
    }
    uint8_t *va = val + 0xc;
    uint32_t a1 = *(uint32_t *)va;
    uint32_t a2 = *(uint32_t *)(va + 0xc);
    uint8_t *vb = (uint8_t *)arg2 + 0xc;
    uint32_t b1 = *(uint32_t *)vb;
    uint32_t b2 = *(uint32_t *)(vb + 0xc);
    if (sub_00100c78((int32_t)(b1 + b2), (int32_t)(a1 + a2)) != 0) {
        vt[3]((void *)v0);
        return 0;
    }
}
{
    uint8_t *header2 = *(uint8_t **)((uint8_t *)arg0 + 0x30);
    uint8_t *node2 = header2;
    uint8_t *cur2 = *(uint8_t **)(node2 + 4);
    while (cur2 != 0) {
        uint32_t key = *(uint32_t *)(cur2 + 0x10);
        if (key >= arg1) {
            node2 = cur2;
            cur2 = *(uint8_t **)(cur2 + 8);
        } else {
            cur2 = *(uint8_t **)(cur2 + 0xc);
        }
    }
    uint8_t *it2 = header2;
    if (node2 != header2) {
        if (*(uint32_t *)(node2 + 0x10) <= arg1) it2 = node2;
    }
    sub_002305e0(arg3, (void *)(it2 + 0x14));
}
vt[3]((void *)v0);
return 1;
}
