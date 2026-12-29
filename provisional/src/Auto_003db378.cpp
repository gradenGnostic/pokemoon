// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_003dded0(void *arg0, void *arg1);
void FUN_00592644(void *arg0, void *arg1, void *arg2);
extern "C" int32_t Auto_003db378(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_003db378");
extern "C" int32_t Auto_003db378(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *f348 = *(uint8_t **)(self + 0x348);
if (f348 == 0) {
    return 0;
}
uint8_t *f2c = *(uint8_t **)(self + 0x2C);
void *result = FUN_003dded0(f348, f2c);
if (result == 0) {
    return 0;
}
uint8_t *list_head = *(uint8_t **)(f2c + 0x10);
uint8_t *node = *(uint8_t **)list_head;
if (node != list_head) {
    do {
        uint32_t id = *(uint32_t *)(node + 0x14);
        uint32_t q = (uint32_t)(((uint64_t)0x10624DD3u * (uint64_t)id) >> 38);
        if (q == 0x70u) {
            uint32_t value = *(uint32_t *)(node + 0x10);
            uint32_t rem = id - q * 1000u;
            if (rem == 0u) {
                uint8_t *obj = *(uint8_t **)(self + 0x34C);
                if (obj != 0) {
                    uint8_t *vt = *(uint8_t **)obj;
                    void (*fn)(void *, uint32_t) = *(void (**)(void *, uint32_t))(vt + 8);
                    fn(obj, value);
                }
            } else if (rem == 1u) {
                uint8_t *container = *(uint8_t **)(self + 0x18);
                uint8_t *cur = *(uint8_t **)(container + 4);
                uint8_t *end = *(uint8_t **)(container + 8);
                if (cur != end) {
                    uint8_t *next = cur + 4;
                    *(uint8_t **)(container + 4) = next;
                    if (cur != 0) {
                        *(uint32_t *)cur = value;
                    }
                } else {
                    FUN_00592644(container, cur, &value);
                }
            } else if (rem == 2u) {
                *(uint8_t *)(self + 0xD) = 1;
                *(uint8_t *)(self + 0xE) = 1;
            }
        }
        node = *(uint8_t **)node;
    } while (node != list_head);
}
return (int32_t)(uintptr_t)result;
}
