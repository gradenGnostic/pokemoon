// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030fd78(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003118e0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_003c3284(void* arg0) __asm__("Auto_003c3284");
extern "C" void Auto_003c3284(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x18) != 1) {
    *(uint32_t*)(self + 0x34) = 0;
    *(uint32_t*)(self + 0x30) = 0;
}
uint32_t mode = *(uint32_t*)(self + 0x1c);
uint32_t m1 = 0xFFFFFFFFu;
if (mode == 3) {
    FUN_0030fd78(*(uint32_t*)(self + 0x10), 0, *(uint32_t*)(self + 0x2c), 0);
    FUN_003118e0(*(uint32_t*)(self + 0x10), 0, *(uint32_t*)(self + 0x28), 1);
    *(uint32_t*)(self + 0x28) = m1;
    *(uint32_t*)(self + 0x2c) = m1;
}
mode = *(uint32_t*)(self + 0x1c);
if (mode == 2) {
    FUN_0030fd78(*(uint32_t*)(self + 0x10), 0, *(uint32_t*)(self + 0x24), 0);
    FUN_003118e0(*(uint32_t*)(self + 0x10), 0, *(uint32_t*)(self + 0x20), 1);
    *(uint32_t*)(self + 0x20) = m1;
    *(uint32_t*)(self + 0x24) = m1;
}
*(uint32_t*)(self + 0x1c) = 1;
}
