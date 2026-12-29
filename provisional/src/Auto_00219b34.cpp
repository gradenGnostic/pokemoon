// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_001fcc18(void*, void*);
extern "C" void Auto_00219b34(void* arg0, uint32_t arg1) __asm__("Auto_00219b34");
extern "C" void Auto_00219b34(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t key = (uint32_t)arg1;
*(uint32_t*)(base + 0x14) = key;
*(uint8_t*)(base + 9) = 1u;
uint8_t* it = *(uint8_t**)(base + 0x20);
uint8_t* end = *(uint8_t**)(base + 0x24);
while (it != end) {
    if (*(uint32_t*)(it + 0x10) == key) {
        break;
    }
    it += 0x24;
}
if (*(uint8_t**)(base + 0x24) != it) {
    f_001fcc18(*(void**)(base + 0x2C), (void*)it);
    *(uint8_t*)(base + 8) = 1u;
}
uint8_t* cur = *(uint8_t**)(base + 0x20);
uint8_t* finish = *(uint8_t**)(base + 0x24);
if (cur != finish) {
    uint8_t* p = cur;
    do {
        void (**vt)(void*) = *(void (***)(void*))p;
        vt[0](p);
        p += 0x24;
    } while (p != finish);
    *(uint8_t**)(base + 0x24) = cur;
}
}
