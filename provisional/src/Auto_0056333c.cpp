// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_236F84(void* arg0);
void FUN_0056333c(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_0056333c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0056333c");
extern "C" void Auto_0056333c(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) {
    return;
}
{
    uint8_t* cur = arg1;
    do {
        FUN_0056333c(arg0, *(uint8_t**)(cur + 0x0C));
        uint8_t* prev_head = *(uint8_t**)(arg0 + 0x4);
        uint8_t* node = cur;
        void* subobj = (void*)(node + 0x10);
        uint8_t* next = *(uint8_t**)(cur + 0x8);
        *(uint8_t**)(node + 0x0C) = prev_head;
        sub_236F84(subobj);
        *(uint8_t**)(arg0 + 0x4) = node;
        cur = next;
    } while (cur != 0);
}
}
