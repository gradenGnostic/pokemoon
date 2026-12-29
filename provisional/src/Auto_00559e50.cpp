// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00559e50(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_00559e50(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00559e50");
extern "C" void Auto_00559e50(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) {
    return;
}
do {
    uint8_t* node = arg1;
    FUN_00559e50(arg0, *(uint8_t**)(node + 0xC));
    uintptr_t prev = *(uintptr_t*)(arg0 + 4);
    uint8_t* next = *(uint8_t**)(node + 8);
    *(uintptr_t*)(node + 0xC) = prev;
    void** obj = (void**)(node + 0x10);
    void (*fn)(void*) = (void (*)(void*))(*(void**)(*obj));
    fn((void*)obj);
    *(uintptr_t*)(arg0 + 4) = (uintptr_t)node;
    arg1 = next;
} while (arg1 != 0);
}
