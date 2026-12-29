// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003c4dc0(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003c5f8c(void* arg0) __asm__("Auto_003c5f8c");
extern "C" uint32_t Auto_003c5f8c(void* arg0) {
uint8_t* r5 = (uint8_t*)arg0 + 0x141c;
uint32_t r6 = 1;
uint8_t* head = *(uint8_t**)(r5 + 0x14);
uint8_t* r4 = *(uint8_t**)(head + 8);
while (r4 != head) {
    uint8_t* node_obj = *(uint8_t**)(r4 + 0x18);
    uint32_t res = FUN_003c4dc0(*(void**)(node_obj + 0x10), 1);
    uint8_t* next = *(uint8_t**)(r4 + 0xc);
    if (res == 0) {
        r6 = 0;
    }
    if (next != 0) {
        r4 = next;
        while (*(uint8_t**)(r4 + 8) != 0) {
            r4 = *(uint8_t**)(r4 + 8);
        }
    } else {
        uint8_t* parent = *(uint8_t**)(r4 + 4);
        uint8_t* cur = r4;
        if (cur == *(uint8_t**)(parent + 0xc)) {
            do {
                cur = parent;
                parent = *(uint8_t**)(parent + 4);
            } while (cur == *(uint8_t**)(parent + 0xc));
        }
        if (*(uint8_t**)(cur + 0xc) != parent) {
            r4 = parent;
        } else {
            r4 = cur;
        }
    }
    head = *(uint8_t**)(r5 + 0x14);
}
return r6;
}
