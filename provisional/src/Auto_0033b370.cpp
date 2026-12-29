// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033b3d8;
extern uint32_t DAT_0033b3dc;
extern uint32_t DAT_0033b3e0;
extern "C" void* Auto_0033b370(void* arg0) __asm__("Auto_0033b370");
extern "C" void* Auto_0033b370(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_0033b3d8;
*(uint32_t*)(self + 0xC) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
uint8_t* tbl = (uint8_t*)(uintptr_t)DAT_0033b3dc;
uint32_t v = *(uint32_t*)tbl;
*(uint32_t*)(self + 4) = v;
int32_t off = *(int32_t*)((uint8_t*)(uintptr_t)v - 0x30);
*(uint32_t*)(self + 4 + off) = *(uint32_t*)(tbl + 0x20);
*(uint32_t*)(self + 8) = *(uint32_t*)(tbl + 0x24);
*(uint32_t*)(self + 0x20) = 0;
self[0x24] = 0;
*(uint32_t*)(self + 0x28) = DAT_0033b3e0;
self[0x2C] = 0;
self[0x2D] = 0;
return arg0;
}
