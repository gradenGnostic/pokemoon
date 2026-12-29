// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003C4C3C(void* arg0);
extern "C" uint32_t Auto_003c7634(void* arg0) __asm__("Auto_003c7634");
extern "C" uint32_t Auto_003c7634(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* list = self + 0x141C;
uint32_t result = 1;
uint8_t* head = *(uint8_t**)(list + 0x14);
uint8_t* node = *(uint8_t**)(head + 8);
if (node != head) {
    do {
        uint8_t* item = *(uint8_t**)(node + 0x18);
        if (sub_003C4C3C(*(void**)(item + 0x10)) == 0) {
            result = 0;
        }
        uint8_t* right = *(uint8_t**)(node + 0x0C);
        if (right != 0) {
            node = right;
            while (*(uint8_t**)(node + 8) != 0) {
                node = *(uint8_t**)(node + 8);
            }
        } else {
            uint8_t* parent = *(uint8_t**)(node + 4);
            if (node == *(uint8_t**)(parent + 0x0C)) {
                do {
                    node = parent;
                    parent = *(uint8_t**)(parent + 4);
                } while (node == *(uint8_t**)(parent + 0x0C));
            }
            if (*(uint8_t**)(node + 0x0C) != parent) {
                node = parent;
            }
        }
        head = *(uint8_t**)(list + 0x14);
    } while (node != head);
}
return result;
}
