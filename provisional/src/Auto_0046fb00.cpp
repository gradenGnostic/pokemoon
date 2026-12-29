// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00465d80(uint8_t* arg0, void* arg1);
extern "C" uint32_t Auto_0046fb00(void* arg0, void* arg1) __asm__("Auto_0046fb00");
extern "C" uint32_t Auto_0046fb00(void* arg0, void* arg1) {
uint32_t found = 0;
if (*(uint32_t*)((uint8_t*)arg0 + 0x18) != 0) {
    uint8_t* head = *(uint8_t**)((uint8_t*)arg0 + 8);
    uint8_t* node = *(uint8_t**)(head + 4);
    while (node != head) {
        if (FUN_00465d80(node + 0x10, arg1) == 0) {
            node = *(uint8_t**)(node + 4);
        } else {
            uint8_t* cur = node;
            uint8_t* head2 = *(uint8_t**)((uint8_t*)arg0 + 8);
            if (cur != head2) {
                uint8_t* prev = *(uint8_t**)cur;
                uint8_t* next = *(uint8_t**)(cur + 4);
                *(uint8_t**)(prev + 4) = next;
                *(uint8_t**)next = prev;
                *(uint8_t*)(cur + 0x20) = 0;
                *(uint8_t**)cur = 0;
                *(uint8_t**)(cur + 4) = 0;
                *(uint32_t*)((uint8_t*)arg0 + 0x18) = *(uint32_t*)((uint8_t*)arg0 + 0x18) - 1;
                node = next;
            } else {
                node = head2;
            }
            found = 1;
        }
    }
}
return found;
}
