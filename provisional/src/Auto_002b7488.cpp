// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_0053e0e8(uint8_t* arg0);
extern "C" void Auto_002b7488(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002b7488");
extern "C" void Auto_002b7488(uint8_t* arg0, uint32_t arg1) {
uint8_t* self = arg0;
uint8_t* r2;
do {
    r2 = sub_0053e0e8(self + 0xB4);
    *(uint32_t*)(self + 0x178) = *(uint32_t*)(r2 + 8);
    if (r2 != 0) {
        uint8_t* cur = r2;
        uint32_t next = *(uint32_t*)cur;
        while (next != 0) {
            cur = (uint8_t*)(uintptr_t)next;
            next = *(uint32_t*)cur;
        }
        uint32_t v = *(uint32_t*)(cur + 0x0C);
        *(uint32_t*)(self + 0x188) = v;
        *(self + 0x18C) = 0;
        if (*(uint32_t*)(self + 0x184) == v) {
            *(uint32_t*)(self + 0x188) = 0;
            *(uint32_t*)(self + 0x184) = 0;
        }
    }
} while (*(uint32_t*)(r2 + 8) != arg1);
}
