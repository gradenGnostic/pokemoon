// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_005872cc(void* arg0, void** arg1, void** arg2);
extern "C" uint32_t Auto_003c6028(void* arg0) __asm__("Auto_003c6028");
extern "C" uint32_t Auto_003c6028(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* head = *(uint8_t**)(base + 0x1430);
uint8_t* node = *(uint8_t**)(head + 8);
uint32_t result = 1;
if (node != head) {
    do {
        uint8_t* obj = *(uint8_t**)(node + 0x18);
        uint8_t* a = *(uint8_t**)(obj + 0x10);
        uint8_t* b = *(uint8_t**)(a + 0x48);
        if (b != 0 && *(void**)(b + 8) != 0) {
            uint8_t* listNode = a + 0x44;
            void* pList = listNode;
            void* p54 = a + 0x54;
            if (FUN_005872cc(a + 0x2c, &pList, &p54) == 0) {
                result = 0;
            }
            uint8_t* next = *(uint8_t**)(listNode + 8);
            if (next == 0 || next == listNode) {
                void* f4 = *(void**)(listNode + 4);
                if (f4 != 0) {
                    void* obj0 = *(void**)listNode;
                    void** vtbl = *(void***)obj0;
                    ((void (*)(void*, void*))vtbl[1])(obj0, f4);
                }
            } else {
                uint8_t* prev = *(uint8_t**)(listNode + 0x0C);
                *(uint8_t**)(next + 0x0C) = prev;
                uint8_t* next2 = *(uint8_t**)(listNode + 8);
                uint8_t* prev2 = *(uint8_t**)(listNode + 0x0C);
                *(uint8_t**)(prev2 + 8) = next2;
                *(void**)(listNode + 8) = 0;
                *(void**)(listNode + 0x0C) = 0;
            }
            *(void**)(listNode + 4) = 0;
            *(uint8_t**)(listNode + 0x0C) = listNode;
            *(uint8_t**)(listNode + 8) = listNode;
            *(uint8_t*)(b + 0x11) = 1;
        }

        uint8_t* right = *(uint8_t**)(node + 0x0C);
        if (right != 0) {
            node = right;
            uint8_t* left;
            while ((left = *(uint8_t**)(node + 8)) != 0) {
                node = left;
            }
        } else {
            uint8_t* parent = *(uint8_t**)(node + 4);
            if (node == *(uint8_t**)(parent + 0x0C)) {
                do {
                    node = parent;
                    parent = *(uint8_t**)(parent + 4);
                } while (node == *(uint8_t**)(parent + 0x0C));
            }
            if (*(uint8_t**)(node + 0x0C) != parent) {
                node = parent;
            }
        }
        head = *(uint8_t**)(base + 0x1430);
    } while (node != head);
}
return result;
}
