// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004b0a8c;
extern "C" uint32_t* Auto_004b0a18(uint32_t* arg0) __asm__("Auto_004b0a18");
extern "C" uint32_t* Auto_004b0a18(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0 - 0x20;
uint32_t t = DAT_004b0a8c;
*(uint32_t*)(base + 0x00) = t;
*(uint32_t*)(base + 0x20) = t + 0x10;
if (*(uint32_t*)(base + 0x04) != 0) {
    uint8_t* mgr = *(uint8_t**)(base + 0x28);
    (*(void (**)(void*, uint32_t))(*(uint8_t**)mgr + 0x10))(mgr, *(uint32_t*)(base + 0x04));
}
if (*(uint32_t*)(base + 0x08) != 0) {
    uint8_t* mgr = *(uint8_t**)(base + 0x28);
    (*(void (**)(void*, uint32_t))(*(uint8_t**)mgr + 0x10))(mgr, *(uint32_t*)(base + 0x08));
}
if (*(uint32_t*)(base + 0x0c) != 0) {
    uint8_t* mgr = *(uint8_t**)(base + 0x28);
    (*(void (**)(void*, uint32_t))(*(uint8_t**)mgr + 0x10))(mgr, *(uint32_t*)(base + 0x0c));
}
return (uint32_t*)base;
}
