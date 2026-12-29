// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0055b1e4(void* arg0, void* arg1);
void FUN_0055aa48(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_0055b0a4(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0055b0a4");
extern "C" void Auto_0055b0a4(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t** out = (uint8_t**)arg0;
uint8_t* container = (uint8_t*)arg1;
uint8_t** first = (uint8_t**)arg2;
uint8_t** last = (uint8_t**)arg3;
uint8_t* header = *(uint8_t**)(container + 0x10);
*out = header;
uint8_t* firstNode = *first;
uint8_t* lastNode = *last;
uint8_t* headerLeft = *(uint8_t**)(header + 8);
if ((firstNode == headerLeft) && (lastNode == header)) {
    uint32_t size = *(uint32_t*)(container + 0x14);
    if (size != 0) {
        uint8_t* node = *(uint8_t**)(header + 4);
        while (node != 0) {
            uint8_t* right = *(uint8_t**)(node + 0x0C);
            FUN_0055b1e4(container, right);
            uint8_t* freeHead = *(uint8_t**)(container + 4);
            uint8_t* left = *(uint8_t**)(node + 8);
            *(uint8_t**)(node + 0x0C) = freeHead;
            *(uint8_t**)(container + 4) = node;
            node = left;
        }
        uint8_t* h = *(uint8_t**)(container + 0x10);
        *(uint8_t**)(h + 8) = h;
        h = *(uint8_t**)(container + 0x10);
        *(uint8_t**)(h + 4) = 0;
        h = *(uint8_t**)(container + 0x10);
        *(uint8_t**)(h + 0x0C) = h;
        *(uint32_t*)(container + 0x14) = 0;
        *out = *(uint8_t**)(container + 0x10);
        return;
    }
}
while (*first != *last) {
    uint8_t* cur = *first;
    uint8_t* next = *(uint8_t**)(cur + 0x0C);
    if (next != 0) {
        *first = next;
        uint8_t* left = *(uint8_t**)(next + 8);
        while (left != 0) {
            next = left;
            *first = next;
            left = *(uint8_t**)(next + 8);
        }
    } else {
        uint8_t* x = cur;
        uint8_t* y = *(uint8_t**)(cur + 4);
        while (x == *(uint8_t**)(y + 0x0C)) {
            x = y;
            *first = y;
            y = *(uint8_t**)(y + 4);
        }
        if (*(uint8_t**)(*first + 0x0C) != y) {
            *first = y;
        }
    }
    void* slots[2];
    slots[1] = (void*)cur;
    slots[0] = 0;
    FUN_0055aa48(&slots[0], container, &slots[1]);
    *out = (uint8_t*)slots[0];
}
return;
}
