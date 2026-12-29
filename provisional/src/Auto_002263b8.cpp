// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00568104(void* arg0, void* arg1);
void FUN_00567aa8(void* arg0, void* arg1, void* arg2);
void FUN_00190d74(void* arg0);
void* FUN_00213f74(void* arg0);
extern "C" void* Auto_002263b8(void* arg0) __asm__("Auto_002263b8");
extern "C" void* Auto_002263b8(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0) = *(uint32_t*)(uintptr_t)0x00226514u;
uint8_t* s = base + 0x84;
uint8_t* r7 = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x10);
if (r7 != 0) {
    uint32_t count = *(uint32_t*)(s + 0x14);
    if (count != 0) {
        uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(r7 + 4);
        while (node != 0) {
            void* payload = (void*)(uintptr_t)*(uint32_t*)(node + 0x0c);
            FUN_00568104((void*)s, payload);
            uint32_t prev = *(uint32_t*)(s + 4);
            uint32_t next = *(uint32_t*)(node + 8);
            *(uint32_t*)(node + 0x0c) = prev;
            *(uint32_t*)(s + 4) = (uint32_t)(uintptr_t)node;
            node = (uint8_t*)(uintptr_t)next;
        }
        uint8_t* root = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x10);
        *(uint32_t*)(root + 8) = (uint32_t)(uintptr_t)root;
        root = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x10);
        *(uint32_t*)(root + 4) = 0;
        root = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x10);
        *(uint32_t*)(root + 0x0c) = (uint32_t)(uintptr_t)root;
        *(uint32_t*)(s + 0x14) = 0;
    } else {
        uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(r7 + 8);
        if (node != r7) {
            do {
                uint8_t* cur = node;
                uint8_t* rc = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x0c);
                if (rc != 0) {
                    node = rc;
                    uint8_t* left;
                    while ((left = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 8)) != 0) {
                        node = left;
                    }
                } else {
                    uint8_t* parent = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 4);
                    uint8_t* parentRc = (uint8_t*)(uintptr_t)*(uint32_t*)(parent + 0x0c);
                    if (node == parentRc) {
                        do {
                            node = parent;
                            parent = (uint8_t*)(uintptr_t)*(uint32_t*)(parent + 4);
                            parentRc = (uint8_t*)(uintptr_t)*(uint32_t*)(parent + 0x0c);
                        } while (node == parentRc);
                    }
                    uint8_t* check = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x0c);
                    if (check != parent) {
                        node = parent;
                    }
                }
                uint32_t nodePtr = (uint32_t)(uintptr_t)cur;
                uint32_t outTmp = 0;
                FUN_00567aa8((void*)&outTmp, (void*)s, (void*)&nodePtr);
            } while (node != r7);
        }
    }
    uint8_t* root = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x10);
    uint32_t s4 = *(uint32_t*)(s + 4);
    *(uint32_t*)(root + 0x0c) = s4;
    *(uint32_t*)(s + 4) = (uint32_t)(uintptr_t)root;
    uint32_t head = *(uint32_t*)(s + 0);
    while (head != 0) {
        uint8_t* n = (uint8_t*)(uintptr_t)head;
        uint32_t next = *(uint32_t*)(n + 0);
        *(uint32_t*)(s + 0) = next;
        void* p = (void*)(uintptr_t)*(uint32_t*)(n + 8);
        FUN_00190d74(p);
        FUN_00190d74((void*)n);
        head = *(uint32_t*)(s + 0);
    }
}
return FUN_00213f74(arg0);
}
