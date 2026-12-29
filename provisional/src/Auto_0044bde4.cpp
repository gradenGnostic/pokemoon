// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057f964(uint8_t *arg0);
void FUN_00448a0c(uint8_t *arg0, uint8_t *arg1);
extern "C" void Auto_0044bde4(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0044bde4");
extern "C" void Auto_0044bde4(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) {
FUN_0057f964(arg1);
{
    uint8_t *node = *(uint8_t **)(*(uint8_t **)arg2 + 4);
    while (node != *(uint8_t **)arg2) {
        uint32_t count = *(uint32_t *)(arg1 + 8);
        uint32_t index = *(uint32_t *)(arg1 + 0x0C);
        uint8_t *headPtr = *(uint8_t **)arg1;
        uint8_t *src = node + 8;
        uint8_t *slot = 0;
        if (count != 0) {
            uint8_t *poolBase = *(uint8_t **)(arg1 + 4);
            uint32_t scanned = 0;
            uint32_t i = index;
            do {
                uint8_t *candidate = poolBase + i * 0x2D8u;
                if (candidate[0x2D0] == 0) {
                    uint32_t next = i + 1;
                    *(uint32_t *)(arg1 + 0x0C) = next;
                    if (next >= count) {
                        *(uint32_t *)(arg1 + 0x0C) = 0;
                    }
                    slot = candidate;
                    break;
                }
                i = i + 1;
                if (i >= count) {
                    i = 0;
                }
                scanned = scanned + 1;
            } while (scanned < count);
        }
        /* Assembly falls through to insertion even when no slot was found (slot == 0). */
        slot[0x2D0] = 1;
        FUN_00448a0c(slot + 8, src);
        *(uint8_t **)(slot + 4) = headPtr;
        *(uint8_t **)(slot + 0) = *(uint8_t **)headPtr;
        *(uint8_t **)(*(uint8_t **)headPtr + 4) = slot;
        *(uint8_t **)headPtr = slot;
        *(uint32_t *)(arg1 + 0x10) = *(uint32_t *)(arg1 + 0x10) + 1;
        node = *(uint8_t **)(node + 4);
    }
}
}
