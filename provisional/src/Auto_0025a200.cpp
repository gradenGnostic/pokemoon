// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *arg0);
void FUN_00107730(void *arg0);
void FUN_0025e858(void *arg0);
void FUN_0025f1c0(void *arg0);
void FUN_0025f210(void *arg0, uint32_t arg1);
extern int32_t DAT_0025a370;
extern int32_t DAT_0025a374;
extern "C" void Auto_0025a200(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0025a200");
extern "C" void Auto_0025a200(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
int32_t budget = arg1;
if (self[0xe] == 1) {
    int32_t adj = DAT_0025a370 + arg2;
    if (adj > 0) {
        budget = arg1 - adj;
    }
}
uint8_t *lock = self + 0x10;
FUN_001076a8((void *)lock);
uint8_t *node = *(uint8_t **)(self + 4);
if (node == 0) {
    FUN_00107730((void *)lock);
    return;
}
int32_t cmpval = DAT_0025a374;
while (node != 0) {
    uint8_t *sub = *(uint8_t **)(node + 0x68);
    if (sub[0xd] == 0 && *(int32_t *)(sub + 0x30) != 0) {
        int32_t nodeTime = *(int32_t *)(sub + 0x2c);
        if (nodeTime > budget && *(int32_t *)(node + 0x20) != cmpval) {
            uint32_t bit = *(uint32_t *)node;
            uint32_t mask = *(uint32_t *)self;
            if ((mask & ((uint32_t)1u << bit)) != 0) {
                if (node[4] != 1) {
                    FUN_0025f210((void *)node, 1u);
                }
                FUN_001076a8((void *)(self + 0x10));
                uint8_t *next = *(uint8_t **)(node + 0x24);
                uint8_t *prev = *(uint8_t **)(node + 0x28);
                if (next == 0 && prev == 0) {
                    *(uint8_t **)(self + 4) = 0;
                    *(uint8_t **)(self + 8) = 0;
                } else {
                    if (prev != 0) {
                        *(uint8_t **)(prev + 0x24) = next;
                        if (next == 0) {
                            *(uint8_t **)(self + 4) = prev;
                        }
                    }
                    if (next != 0) {
                        uint8_t *prev2 = *(uint8_t **)(node + 0x28);
                        *(uint8_t **)(next + 0x28) = prev2;
                        if (prev2 == 0) {
                            *(uint8_t **)(self + 8) = next;
                        }
                    }
                }
                uint32_t bit2 = *(uint32_t *)node;
                *(uint32_t *)self = *(uint32_t *)self & ~((uint32_t)1u << bit2);
                *(uint16_t *)(self + 0xc) = (uint16_t)(*(uint16_t *)(self + 0xc) - 1);
                FUN_00107730((void *)(self + 0x10));
            }
            void (*cb)(void *, uint32_t) = *(void (**)(void *, uint32_t))(node + 0x2c);
            if (cb != 0) {
                cb((void *)node, *(uint32_t *)(node + 0x30));
            }
        } else {
            FUN_0025e858((void *)sub);
            uint8_t *sub2 = *(uint8_t **)(node + 0x68);
            if (sub2[0xc] == 0) {
                FUN_0025f1c0((void *)sub2);
            }
            budget = budget - nodeTime;
        }
    }
    node = *(uint8_t **)(node + 0x28);
}
FUN_00107730((void *)lock);
return;
}
