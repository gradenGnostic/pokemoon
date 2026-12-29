// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b7d44(void* arg0) __asm__("Auto_001b7d44");
extern "C" void Auto_001b7d44(void* arg0) {
uint8_t* base = *(uint8_t**)(void*)0x001B7D68;
*(uint32_t*)((uint8_t*)arg0 + 0x254) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 0x258) = 0u;
*(uint32_t*)(base + 0x4c) = 0u;
*(uint32_t*)(base + 0x50) = 0u;
*(uint32_t*)(base + 0x54) = 0u;
*(uint32_t*)(base + 0x58) = 0u;
}
