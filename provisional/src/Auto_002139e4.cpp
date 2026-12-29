// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00213ac0;
int32_t FUN_00213798(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_002139e4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_002139e4");
extern "C" void Auto_002139e4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t* head;
uint8_t* node;
uint8_t* obj;
uint8_t* vtbl;
void (*fn)(uint8_t*, uint8_t*);
uint32_t key;
if (*(uint32_t*)(arg0 + 0x78) != arg1) {
    return;
}
if (*(uint32_t*)(arg0 + 0x7c) != arg2) {
    return;
}
if (FUN_00213798(arg0, arg3) == 0) {
    return;
}
head = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x50);
node = (uint8_t*)(uintptr_t)*(uint32_t*)(head + 8);
while (node != head) {
    key = (uint32_t)(((uint64_t)DAT_00213ac0 * (uint64_t)*(uint32_t*)(arg3 + 0x0c)) >> 32);
    key >>= 6;
    if (!((key == 0x73u) && (*(uint8_t*)(arg0 + 0x80) == 0u))) {
        obj = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x10);
        vtbl = (uint8_t*)(uintptr_t)*(uint32_t*)obj;
        fn = (void (*)(uint8_t*, uint8_t*))(uintptr_t)*(uint32_t*)(vtbl + 8);
        fn(obj, arg3);
    }
    if (*(uint32_t*)(node + 0x0c) != 0u) {
        node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x0c);
        while (*(uint32_t*)(node + 8) != 0u) {
            node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 8);
        }
    } else {
        uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 4);
        if (node == (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x0c)) {
            do {
                node = p;
                p = (uint8_t*)(uintptr_t)*(uint32_t*)(p + 4);
            } while (node == (uint8_t*)(uintptr_t)*(uint32_t*)(p + 0x0c));
        }
        if ((uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x0c) != p) {
            node = p;
        }
    }
}
return;
}
