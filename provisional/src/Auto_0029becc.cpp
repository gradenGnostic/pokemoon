// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0029becc(void* arg0, void* arg1) __asm__("Auto_0029becc");
extern "C" void* Auto_0029becc(void* arg0, void* arg1) {
uint8_t* list = (uint8_t*)arg0;
uint8_t* node = (uint8_t*)arg1;
uint32_t idx = *(uint32_t*)(node + 0x19c);
uint8_t* headSlot = list + idx * 4 + 0x120;
uint8_t* tailSlot = list + idx * 4 + 0x220;
uint8_t* next = *(uint8_t**)(node + 0x27c);
uint8_t* head = *(uint8_t**)headSlot;
if (head == node) {
    *(uint8_t**)headSlot = next;
    if (next != 0) *(uint32_t*)(next + 0x280) = 0;
    if (*(uint8_t**)tailSlot == node) *(uint32_t*)tailSlot = 0;
} else {
    uint8_t* tail = *(uint8_t**)tailSlot;
    if (tail == node) *(uint8_t**)tailSlot = *(uint8_t**)(node + 0x280);
    uint8_t* n = *(uint8_t**)(node + 0x27c);
    if (n != 0) *(uint8_t**)(n + 0x280) = *(uint8_t**)(node + 0x280);
    uint8_t* p = *(uint8_t**)(node + 0x280);
    if (p != 0) *(uint8_t**)(p + 0x27c) = *(uint8_t**)(node + 0x27c);
}
*(uint32_t*)(node + 0x27c) = 0;
*(uint32_t*)(node + 0x280) = 0;
return next;
}
