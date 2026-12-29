// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *lock);
void FUN_00107730(void *lock);
extern "C" int32_t Auto_0025eb3c(uint8_t* arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_0025eb3c");
extern "C" int32_t Auto_0025eb3c(uint8_t* arg0, int32_t arg1, uint16_t* arg2) {
uint8_t *obj = *(uint8_t **)(*(uint8_t **)((uint8_t *)arg0 + ((uintptr_t)(uint32_t)arg1 * 4u) + 0x15dc) + 0x68);
uint16_t *msg = arg2;
if (*(int16_t *)(msg + 1) == *(int16_t *)(obj + 4)) {
    uint32_t w = *(uint32_t *)((void *)(msg + 2));
    *(uint32_t *)(obj + 8) = (w >> 16) | (w << 16);
    if ((msg[0] & 0xff00u) != 0u) {
        void *lock = (void *)(obj + 0x70);
        uint16_t want = msg[4];
        uint16_t alt = msg[5];
        FUN_001076a8(lock);
        uint8_t *node = *(uint8_t **)(obj + 0x30);
        if (node == 0) {
            FUN_00107730(lock);
        } else {
            uint16_t count = *(uint16_t *)(obj + 0x34);
            uint8_t *saved[5];
            int32_t n = 0;
            if (count != 0u) {
                for (;;) {
                    if (*(uint16_t *)(node + 0x12) == want) {
                        node[0x11] = 2;
                        break;
                    }
                    {
                        uint16_t c = (uint16_t)(*(uint16_t *)(obj + 0x34) - 1u);
                        int16_t sc;
                        *(uint16_t *)(obj + 0x34) = c;
                        sc = (int16_t)c;
                        saved[n] = node;
                        n++;
                        if (want == 0u) {
                            uint16_t nid = *(uint16_t *)(node + 0x12);
                            uint8_t *next = *(uint8_t **)(node + 0x14);
                            if ((nid == alt) || (alt == 0u)) {
                                node = next;
                                break;
                            }
                            node = next;
                            if (sc == 0) {
                                break;
                            }
                        } else {
                            node = *(uint8_t **)(node + 0x14);
                            if (sc == 0) {
                                break;
                            }
                        }
                    }
                }
            }
            if (want == 0u) {
                *(uint16_t *)(obj + 0x34) = 0;
            }
            __sync_synchronize();
            {
                int32_t i;
                for (i = 0; i < n; i++) {
                    saved[i][0x11] = 3;
                }
            }
            *(uint8_t **)(obj + 0x30) = node;
            FUN_00107730(lock);
        }
    }
}
{
    uint32_t result = (uint32_t)(msg[0] & 0xffu);
    if (result != 1u) {
        result = 0u;
    }
    *(uint8_t *)(obj + 0xc) = (uint8_t)result;
    return (int32_t)result;
}
}
