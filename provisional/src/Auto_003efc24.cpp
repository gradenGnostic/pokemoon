// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_001089d0(void* arg0, uint32_t arg1);
void f_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_003efc24(void* arg0, void* arg1, void* arg2) __asm__("Auto_003efc24");
extern "C" void Auto_003efc24(void* arg0, void* arg1, void* arg2) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* q = (uint8_t*)arg1;
uint32_t count = *(uint32_t*)(p + 0x2C);
if (*(void**)(q + 0x14) == 0) {
    void* mem = f_001089d0(arg2, count * 4);
    *(void**)(q + 0x14) = mem;
    *(uint32_t*)(q + 0x18) = count;
}
for (uint32_t i = 0; i < *(uint32_t*)(p + 0x2C); i++) {
    uint32_t val = *(uint32_t*)(p + 4 + i * 4);
    if (*(uint32_t*)(q + 0x18) <= i) {
        f_001074bc(0, 0, 0);
    }
    uint32_t cap = *(uint32_t*)(q + 0x18);
    if (cap == 0) {
        f_001074bc(0, 0, 0);
    } else {
        uint32_t* arr = *(uint32_t**)(q + 0x14);
        uint32_t slot = 0;
        for (;;) {
            if (arr[slot] == 0) {
                arr[slot] = val;
                break;
            }
            slot++;
            if (*(uint32_t*)(q + 0x18) <= slot) {
                f_001074bc(0, 0, 0);
                break;
            }
        }
    }
}
}
