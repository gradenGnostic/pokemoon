// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00233de8(void *arg0);
void FUN_0058a6ac(void *arg0, uint32_t arg1);
void FUN_0017b890(void *arg0, const void *arg1);
void FUN_001de6c0(void *arg0, const void *arg1);
void FUN_0047d384(void *arg0, const void *arg1);
void FUN_0058a8ec(void *arg0, const void *arg1);
void FUN_001de78c(void *arg0);
void FUN_0058a81c(void *arg0);
extern "C" void Auto_001c9ca8(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_001c9ca8");
extern "C" void Auto_001c9ca8(uint32_t arg0, void* arg1, void* arg2) {
uint8_t local[0x5c];
FUN_00233de8(local);
uint8_t *container = (uint8_t *)arg1;
uint8_t *head = *(uint8_t **)(container + 0x3c);
uint8_t *node = *(uint8_t **)head;
while (node != *(uint8_t **)(container + 0x3c)) {
    uint8_t *freeNode = *(uint8_t **)(local + 0x04);
    uint8_t *sentinel = *(uint8_t **)(local + 0x10);
    uint8_t *newNode;
    if (freeNode != 0) {
        newNode = freeNode;
        *(uint8_t **)(local + 0x04) = *(uint8_t **)freeNode;
    } else {
        uint8_t *cur = *(uint8_t **)(local + 0x08);
        uint8_t *end = *(uint8_t **)(local + 0x0c);
        if (cur == end) {
            FUN_0058a6ac(local, 0);
        }
        newNode = *(uint8_t **)(local + 0x08);
        *(uint8_t **)(local + 0x08) = newNode + 0x70;
    }
    if ((newNode + 8) != 0) {
        FUN_0017b890(newNode + 8, node + 8);
    }
    *(uint8_t **)newNode = sentinel;
    uint8_t *prev = *(uint8_t **)(sentinel + 4);
    *(uint8_t **)(newNode + 4) = prev;
    *(uint8_t **)prev = newNode;
    *(uint8_t **)(sentinel + 4) = newNode;
    *(uint32_t *)(local + 0x14) = *(uint32_t *)(local + 0x14) + 1;
    node = *(uint8_t **)node;
}
FUN_001de6c0(local + 0x38, local);
FUN_001de6c0(local + 0x18, arg2);
FUN_0047d384(local + 0x38, local + 0x18);
FUN_0058a8ec(arg2, local + 0x20);
FUN_001de78c(local + 0x18);
FUN_001de78c(local + 0x38);
FUN_0058a81c(local);
}
