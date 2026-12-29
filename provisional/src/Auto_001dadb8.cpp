// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_00232050(uint8_t* arg0);
extern "C" uint32_t Auto_001dadb8(uint8_t* arg0) __asm__("Auto_001dadb8");
extern "C" uint32_t Auto_001dadb8(uint8_t* arg0) {
uint8_t* p = sub_00232050(arg0);
if (p != 0) {
    p = *(uint8_t**)(p + 12);
}
uint8_t* r8p = p + 0x50;
((void (*)(uint8_t*))*(void**)(*(uint8_t**)r8p + 8))(r8p);
uint8_t* head = *(uint8_t**)(arg0 + 0x48);
uint8_t* node = *(uint8_t**)head;
while (node != head) {
    uint8_t* next = *(uint8_t**)node;
    uint8_t* prev = *(uint8_t**)(node + 4);
    *(uint8_t**)prev = next;
    *(uint8_t**)(next + 4) = prev;
    *(uint32_t*)(arg0 + 0x4c) = *(uint32_t*)(arg0 + 0x4c) - 1;
    ((void (*)(uint8_t*))*(void**)(*(uint8_t**)(node + 8)))(node + 8);
    *(uint8_t**)node = *(uint8_t**)(arg0 + 0x3c);
    *(uint8_t**)(arg0 + 0x3c) = node;
    node = next;
}
head = *(uint8_t**)(arg0 + 0x64);
node = *(uint8_t**)head;
while (node != head) {
    uint8_t* next = *(uint8_t**)node;
    uint8_t* prev = *(uint8_t**)(node + 4);
    *(uint8_t**)prev = next;
    *(uint8_t**)(next + 4) = prev;
    *(uint32_t*)(arg0 + 0x68) = *(uint32_t*)(arg0 + 0x68) - 1;
    ((void (*)(uint8_t*))*(void**)(*(uint8_t**)(node + 8)))(node + 8);
    *(uint8_t**)node = *(uint8_t**)(arg0 + 0x58);
    *(uint8_t**)(arg0 + 0x58) = node;
    node = next;
}
return ((uint32_t (*)(uint8_t*))*(void**)(*(uint8_t**)r8p + 12))(r8p);
}
