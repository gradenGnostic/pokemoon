// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00397C40;
extern "C" void* Auto_00397be8(void* arg0) __asm__("Auto_00397be8");
extern "C" void* Auto_00397be8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0x00) = DAT_00397C40;
*(uint8_t*)(p + 0x04) = 1u;
*(uint32_t*)(p + 0x08) = 0u;
*(uint32_t*)(p + 0x0C) = 0u;
*(uint32_t*)(p + 0x10) = 0u;
*(uint32_t*)(p + 0x14) = 0u;
*(uint32_t*)(p + 0x18) = 0u;
*(uint8_t*)(p + 0x1C) = 0u;
*(uint8_t*)(p + 0x1D) = 0u;
*(uint8_t*)(p + 0x1E) = 0u;
*(uint32_t*)(p + 0x20) = 0u;
*(uint32_t*)(p + 0x24) = 8u;
*(uint32_t*)(p + 0x30) = 0u;
*(uint32_t*)(p + 0x04) = 0u;
*(uint32_t*)(p + 0x28) = 1u;
*(uint32_t*)(p + 0x2C) = 0xFFFFFFFEu;
return arg0;
}
