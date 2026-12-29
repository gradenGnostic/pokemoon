// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00467fd0(void* arg0);
extern "C" void Auto_00472800(void* arg0) __asm__("Auto_00472800");
extern "C" void Auto_00472800(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
for (uint32_t i = 0; i < 2; i++) {
    uint8_t* slot = self + i * 0x14 + 0x250;
    if (slot == 0) continue;
    if (*(uint32_t*)(slot + 0x10) == 0) continue;
    uint8_t* head = *(uint8_t**)slot;
    uint8_t* node = *(uint8_t**)(head + 4);
    while (node != head) {
        sub_00467fd0(*(void**)(node + 8));
        node = *(uint8_t**)(node + 4);
        head = *(uint8_t**)slot;
    }
}
uint8_t* head2 = *(uint8_t**)(self + 0x294);
uint8_t* node2 = *(uint8_t**)(head2 + 4);
while (node2 != head2) {
    sub_00467fd0(*(void**)(node2 + 8));
    node2 = *(uint8_t**)(node2 + 4);
    head2 = *(uint8_t**)(self + 0x294);
}
return;
}
