// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_004A6B50(void* arg0);
void* sub_0042FA10(void* arg0, int32_t arg1);
extern "C" void Auto_003915b0(void* arg0) __asm__("Auto_003915b0");
extern "C" void Auto_003915b0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* container = *(void**)(*(uint8_t**)(base + 0x64));
int32_t count = sub_004A6B50(container);
if (count <= 0) return;
for (int32_t i = 0; i < count; ++i) {
    uint8_t* listBase = *(uint8_t**)(base + 0x60);
    void* target = sub_0042FA10(container, i);
    if (target == 0) continue;
    uint8_t* list = listBase + 0x204;
    uint8_t* node = *(uint8_t**)(listBase + 0x21C);
    if (node == 0) continue;
    while (node != 0) {
        uint8_t* next = *(uint8_t**)(node + 8);
        void* nodeKey = *(void**)(*(uint8_t**)node);
        if (nodeKey != target) {
            node = next;
            continue;
        }
        uint8_t* head = *(uint8_t**)(list + 0x18);
        if (head == node && *(uint8_t**)(node + 4) == 0) {
            uint8_t* n = *(uint8_t**)(node + 8);
            *(uint8_t**)(list + 0x18) = n;
            if (n != 0) *(uint8_t**)(n + 4) = 0;
        } else {
            uint8_t* prev = *(uint8_t**)(node + 4);
            uint8_t* n2 = *(uint8_t**)(node + 8);
            *(uint8_t**)(prev + 8) = n2;
            if (n2 != 0) *(uint8_t**)(n2 + 4) = prev;
        }
        *(uint8_t**)(node + 8) = 0;
        *(uint8_t**)(node + 4) = 0;
        uint8_t* freeHead = *(uint8_t**)(list + 0x14);
        uint32_t idx = *(uint32_t*)(node + 0x0C);
        if (freeHead != 0) {
            *(uint8_t**)(freeHead + 4) = node;
            freeHead = *(uint8_t**)(list + 0x14);
            *(uint8_t**)(node + 8) = freeHead;
        }
        *(uint8_t**)(list + 0x14) = node;
        uint32_t size = *(uint32_t*)(list + 0x1C);
        uint32_t sizeMinus1 = size - 1;
        if (sizeMinus1 > idx) {
            uint8_t* arr = *(uint8_t**)(list + 0x0C);
            uint32_t j = idx;
            do {
                uint8_t* moved = *(uint8_t**)(arr + 4 + j * 4);
                *(uint8_t**)(arr + j * 4) = moved;
                *(uint32_t*)(moved + 0x0C) = j;
                ++j;
                sizeMinus1 = *(uint32_t*)(list + 0x1C) - 1;
            } while (sizeMinus1 > j);
            size = *(uint32_t*)(list + 0x1C);
        } else {
            size = *(uint32_t*)(list + 0x1C);
        }
        uint8_t* arr2 = *(uint8_t**)(list + 0x0C);
        *(uint8_t**)(arr2 + (size - 1) * 4) = 0;
        *(uint32_t*)(list + 0x1C) = *(uint32_t*)(list + 0x1C) - 1;
        node = next;
    }
}
}
