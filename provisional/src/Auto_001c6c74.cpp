// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_001C6DA0;
extern uint8_t *DAT_001C6DA4;
int32_t FUN_0010ef98(uint32_t *arg0, uint32_t arg1);
void FUN_00107750(void);
uint32_t *FUN_0058a2d4(uint8_t *arg0, uint32_t *arg1);
extern "C" uint32_t Auto_001c6c74() __asm__("Auto_001c6c74");
extern "C" uint32_t Auto_001c6c74() {
uint8_t *base = *(uint8_t **)(DAT_001C6DA0 + 0x64);
uint8_t *r4 = base + 0xbc;
uint8_t *r5 = base + 0xcc;
((void (**)(void *))*(void **)r5)[2](r5);
uint32_t key;
int32_t rc = FUN_0010ef98(&key, *(uint32_t *)(DAT_001C6DA4 + 0x14));
if (rc < 0) {
    FUN_00107750();
}
uint8_t *ip = *(uint8_t **)(r4 + 0x48);
uint8_t *node = ip;
uint8_t *cur = *(uint8_t **)(ip + 4);
while (cur != 0) {
    uint32_t node_key = *(uint32_t *)(cur + 0x10);
    if (node_key >= key) {
        node = cur;
        cur = *(uint8_t **)(cur + 8);
    } else {
        cur = *(uint8_t **)(cur + 0xc);
    }
}
if (node != ip) {
    uint32_t node_key = *(uint32_t *)(node + 0x10);
    if (key < node_key) {
        node = ip;
    }
} else {
    node = ip;
}
uint32_t *value_ptr;
if (node == ip) {
    uint32_t key2;
    rc = FUN_0010ef98(&key2, *(uint32_t *)(DAT_001C6DA4 + 0x14));
    if (rc < 0) {
        FUN_00107750();
    }
    key = key2;
    uint32_t *inserted = FUN_0058a2d4(r4 + 0x38, &key);
    *inserted = *(uint32_t *)(r4 + 0xc);
    rc = FUN_0010ef98(&key2, *(uint32_t *)(DAT_001C6DA4 + 0x14));
    if (rc < 0) {
        FUN_00107750();
    }
    key = key2;
    value_ptr = FUN_0058a2d4(r4 + 0x38, &key);
    ((void (**)(void *))*(void **)r5)[3](r5);
} else {
    value_ptr = (uint32_t *)(node + 0x14);
    ((void (**)(void *))*(void **)r5)[3](r5);
}
return *value_ptr;
}
