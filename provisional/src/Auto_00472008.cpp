// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_004aaedc(void* arg0, const void* arg1);
int32_t sub_00465d80(void* arg0, void* arg1);
extern "C" void Auto_00472008(void* arg0, void* arg1, int32_t arg2, void* arg3) __asm__("Auto_00472008");
extern "C" void Auto_00472008(void* arg0, void* arg1, int32_t arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x14) == 0) return;
uint8_t* list = self + 4;
uint8_t* head = *(uint8_t**)list;
uint8_t* node = *(uint8_t**)(head + 4);
while (node != head) {
    uint32_t keyNode[4];
    uint32_t keyArg[4];
    sub_004aaedc((void*)keyNode, (const void*)(node + 0x10));
    sub_004aaedc((void*)keyArg, (const void*)arg1);
    if (sub_00465d80((void*)keyNode, (void*)keyArg) == 0) {
        node = *(uint8_t**)(node + 4);
    } else {
        uint8_t* cur = node;
        uint8_t* prev = *(uint8_t**)cur;
        uint8_t* next = *(uint8_t**)(cur + 4);
        *(uint8_t**)(prev + 4) = next;
        prev = *(uint8_t**)cur;
        next = *(uint8_t**)(cur + 4);
        *(uint8_t**)next = prev;
        *(uint8_t*)(cur + 0x258) = 0;
        *(uint32_t*)cur = 0;
        *(uint32_t*)(cur + 4) = 0;
        *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 1;
        node = next;
    }
}
return;
}
