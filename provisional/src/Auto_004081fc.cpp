// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004088c4(void*, uint8_t, uint8_t, uint8_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_004081fc(void* arg0) __asm__("Auto_004081fc");
extern "C" void Auto_004081fc(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(base + 0x5910);
if (obj != 0) {
    uint8_t* ctx = base + 0x5780;
    uint32_t v0 = *(uint32_t*)(obj + 8);
    uint32_t v1 = *(uint32_t*)(obj + 12);
    FUN_004088c4(&ctx, *(uint8_t*)(obj + 0x19), *(uint8_t*)(obj + 0x24), *(uint8_t*)(obj + 0x25), v0, v1, 2);
}
}
