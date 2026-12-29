// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001fcc18(void* arg0);
extern "C" void Auto_00219be4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00219be4");
extern "C" void Auto_00219be4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 0xA) = 1;
*(uint32_t*)(self + 0x18) = arg2;
*(uint32_t*)(self + 0x1C) = arg3;
uint8_t* it = *(uint8_t**)(self + 0x20);
uint8_t* end = *(uint8_t**)(self + 0x24);
if (it != end) {
    do {
        uint32_t v0 = *(uint32_t*)(it + 0x10);
        uint32_t v1 = *(uint32_t*)(it + 0x14);
        if (((v0 ^ arg3) | (v1 ^ arg2)) == 0) {
            break;
        }
        it += 0x24;
    } while (it != end);
}
if (end != it) {
    FUN_001fcc18(*(void**)(self + 0x2C));
    *(uint8_t*)(self + 8) = 1;
}
uint8_t* cur = *(uint8_t**)(self + 0x20);
uint8_t* finish = *(uint8_t**)(self + 0x24);
if (cur != finish) {
    uint8_t* p = cur;
    do {
        (*(void (**)(void*))(*(uint8_t**)p))(p);
        p += 0x24;
    } while (p != finish);
    *(uint8_t**)(self + 0x24) = cur;
}
return;
}
