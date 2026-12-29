// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b61dc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003b61dc");
extern "C" void Auto_003b61dc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)arg0 + 0x38;
*(uint32_t*)(base + 0x18 + arg1 * 4) = arg2;
*(uint16_t*)(base + 0x16) = (uint16_t)(*(uint16_t*)(base + 0x16) | (uint16_t)(1u << arg1));
}
