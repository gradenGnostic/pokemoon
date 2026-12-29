// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00245a60();
extern void FUN_005789b4(void* outIt, void* map, void* pos);
extern "C" void Auto_00184a88(void* arg0, void* arg1) __asm__("Auto_00184a88");
extern "C" void Auto_00184a88(void* arg0, void* arg1) {
uint8_t* lock7 = (uint8_t*)FUN_00245a60() + 0x50;
((void (*)(void*))((void**)(*(void**)lock7))[2])(lock7);
uint8_t* lock6 = (uint8_t*)FUN_00245a60() + 0x50;
((void (*)(void*))((void**)(*(void**)lock6))[2])(lock6);

uint8_t* header = *(uint8_t**)((uint8_t*)arg0 + 0x14);
uint8_t* node = *(uint8_t**)(header + 4);
uint16_t key = *(uint16_t*)((uint8_t*)arg1 + 0x60);
uint8_t* found = header;
while (node != 0) {
    uint16_t nodeKey = *(uint16_t*)(node + 0x10);
    if (nodeKey >= key) {
        found = node;
        node = *(uint8_t**)(node + 8);
    } else {
        node = *(uint8_t**)(node + 0xC);
    }
}
if (found == header || *(uint16_t*)(found + 0x10) > key) {
    found = header;
}

void* it = found;
void* outIt = 0;
FUN_005789b4(&outIt, (uint8_t*)arg0 + 4, &it);

uint32_t newCount = __atomic_sub_fetch((uint32_t*)((uint8_t*)arg1 + 4), 1u, __ATOMIC_SEQ_CST);
if (newCount == 0u) {
    uint8_t flag = *((uint8_t*)arg1 + 8);
    if (flag == 0u) {
        *((uint8_t*)arg1 + 8) = 1u;
        void** vptr = *(void***)arg1;
        ((void (*)(void*))vptr[1])(arg1);
    }
}

((void (*)(void*))((void**)(*(void**)lock6))[3])(lock6);
*(uint16_t*)((uint8_t*)arg1 + 0x60) = 0u;
((void (*)(void*))((void**)(*(void**)lock7))[3])(lock7);
}
