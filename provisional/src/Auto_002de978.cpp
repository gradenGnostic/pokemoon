// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004995f4(void*, uint32_t);
extern const uint32_t lit_002de978[6];
extern "C" void Auto_002de978(void* arg0, uint32_t arg1) __asm__("Auto_002de978");
extern "C" void Auto_002de978(void* arg0, uint32_t arg1) {
uint32_t idx = arg1;
if (idx >= 6u) idx = 0u;
void* field = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x14);
FUN_004995f4(field, lit_002de978[idx]);
}
