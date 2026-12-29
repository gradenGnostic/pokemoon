// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_005705A4(void*, void*, void*);
extern "C" void Auto_003c6160(void* arg0) __asm__("Auto_003c6160");
extern "C" void Auto_003c6160(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* r5 = base + 0x141C;
uint8_t* head = *(uint8_t**)(r5 + 0x14);
uint8_t* node = *(uint8_t**)(head + 8);
if (node != head) {
    do {
        uint8_t* cur = node;
        uint8_t* next = *(uint8_t**)(cur + 0x0C);
        if (next != 0) {
            node = next;
            while (*(uint8_t**)(node + 8) != 0) {
                node = *(uint8_t**)(node + 8);
            }
        } else {
            uint8_t* parent = *(uint8_t**)(node + 4);
            if (cur == *(uint8_t**)(parent + 0x0C)) {
                while (node == *(uint8_t**)(parent + 0x0C)) {
                    node = parent;
                    parent = *(uint8_t**)(parent + 4);
                }
            }
            if (*(uint8_t**)(node + 0x0C) != parent) {
                node = parent;
            }
        }
        uint8_t* obj = *(uint8_t**)(*(uint8_t**)(cur + 0x18) + 0x10);
        uint8_t flag = *(uint8_t*)(obj + 0x68);
        if ((flag == 0) && (*(uint32_t*)(obj + 0x38) == 0)) {
            void* it = (void*)cur;
            void* out = 0;
            sub_005705A4((void*)&out, (void*)r5, (void*)&it);
        } else {
            *(uint8_t*)(obj + 0x68) = 0;
        }
        head = *(uint8_t**)(r5 + 0x14);
    } while (node != head);
}
return;
}
