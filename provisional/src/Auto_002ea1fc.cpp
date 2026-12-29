// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_002EA2C4;
void FUN_002e7ba8(void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_002ea850(void*);
extern "C" void Auto_002ea1fc(void* arg0) __asm__("Auto_002ea1fc");
extern "C" void Auto_002ea1fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* base = (const uint8_t*)(uintptr_t)g_lit_002EA2C4;
uint32_t local38[2];
uint32_t local20[5];
uint32_t local34;
local38[0] = *(const uint32_t*)(base + 0x14);
local38[1] = *(const uint32_t*)(base + 0x18);
local34 = *(uint32_t*)(self + 0x90);
local20[0] = *(const uint32_t*)(base + 0x1C);
local20[1] = *(const uint32_t*)(base + 0x20);
local20[2] = *(const uint32_t*)(base + 0x24);
local20[3] = *(const uint32_t*)(base + 0x28);
local20[4] = *(const uint32_t*)(base + 0x2C);
local20[3] = *(uint32_t*)(self + 0x90);
((uint8_t*)(&local20[4]))[1] = *(uint8_t*)(self + 0x84);
(void)local38;
FUN_002e7ba8(self, *(uint32_t*)(self + 0x88), 0u, 1u, (void*)&local34, 1u, (void*)local20, 1u, 0xFFFFFFFFu, 0u, 0u, 8u);
FUN_002ea850(self);
for (uint32_t i = 0u; i < 8u; i++) {
    uint8_t* obj = *(uint8_t**)(self + 0xD4 + i * 0x10u);
    obj[0x44] = (uint8_t)(obj[0x44] & 0xFEu);
}
}
