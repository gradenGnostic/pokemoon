// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001796c8(void *arg0);
void *FUN_00236b80(int32_t arg0);
void FUN_0056ae74(void *arg0, void *arg1, void *arg2);
extern int32_t DAT_001908B0;
extern "C" bool Auto_00190758(void* arg0) __asm__("Auto_00190758");
extern "C" bool Auto_00190758(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t timebuf[8];
FUN_001796c8((void *)timebuf);
uint8_t *obj = (uint8_t *)FUN_00236b80(1);
int32_t delta = DAT_001908B0 - *(int32_t *)(obj + 0x6c);
if (delta < 0) {
    delta = 0;
}
uint32_t nowLo = (uint32_t)timebuf[0] | ((uint32_t)timebuf[1] << 8) | ((uint32_t)timebuf[2] << 16) | ((uint32_t)timebuf[3] << 24);
uint32_t nowHi = (uint32_t)timebuf[4] | ((uint32_t)timebuf[5] << 8) | ((uint32_t)timebuf[6] << 16) | ((uint32_t)timebuf[7] << 24);
uint64_t threshold = ((uint64_t)nowHi << 32) | (uint64_t)nowLo;
threshold = threshold + (uint64_t)(uint32_t)delta;
uint8_t *sentinel = *(uint8_t **)(self + 0x14);
uint8_t *node = *(uint8_t **)(sentinel + 8);
while (node != sentinel) {
    uint8_t *cur = node;
    uint32_t nodeLo = *(uint32_t *)(cur + 0x28);
    uint32_t nodeHi = *(uint32_t *)(cur + 0x2c);
    uint64_t nodeTime = ((uint64_t)nodeHi << 32) | (uint64_t)nodeLo;
    uint8_t *right = *(uint8_t **)(cur + 0x0c);
    if (nodeTime < threshold) {
        if (right != 0) {
            node = right;
            uint8_t *left;
            while ((left = *(uint8_t **)(node + 8)) != 0) {
                node = left;
            }
        } else {
            uint8_t *parent = *(uint8_t **)(node + 4);
            if (cur == *(uint8_t **)(parent + 0x0c)) {
                do {
                    node = parent;
                    parent = *(uint8_t **)(parent + 4);
                } while (node == *(uint8_t **)(parent + 0x0c));
            }
            if (*(uint8_t **)(node + 0x0c) != parent) {
                node = parent;
            }
        }
        {
            void *tmpIt = 0;
            void *erasePos = (void *)cur;
            FUN_0056ae74(&tmpIt, (void *)(self + 4), &erasePos);
        }
    } else {
        if (right != 0) {
            node = right;
            uint8_t *left;
            while ((left = *(uint8_t **)(node + 8)) != 0) {
                node = left;
            }
        } else {
            uint8_t *parent = *(uint8_t **)(cur + 4);
            if (node == *(uint8_t **)(parent + 0x0c)) {
                do {
                    node = parent;
                    parent = *(uint8_t **)(parent + 4);
                } while (node == *(uint8_t **)(parent + 0x0c));
            }
            if (*(uint8_t **)(node + 0x0c) != parent) {
                node = parent;
            }
        }
    }
}
return *(uint32_t *)(self + 0x18) != 0;
}
