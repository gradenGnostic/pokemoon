// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b8b28(uint8_t* arg0);
void FUN_002b8f1c(uint8_t* arg0);
void FUN_002b9428(uint8_t* arg0);
extern "C" void Auto_002bcda0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002bcda0");
extern "C" void Auto_002bcda0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* head = arg0 + 8;
uint8_t* node = *(uint8_t**)head;
while (node != head) {
    uint8_t* next = *(uint8_t**)node;
    FUN_002b8b28(node - 0x58);
    node = next;
}
node = *(uint8_t**)head;
while (node != head) {
    uint8_t* next = *(uint8_t**)node;
    FUN_002b8f1c(node - 0x58);
    node = next;
}
node = *(uint8_t**)head;
while (node != head) {
    uint8_t* next = *(uint8_t**)node;
    FUN_002b9428(node - 0x58);
    node = next;
}
}
