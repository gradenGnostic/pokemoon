// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002f16f0(void* arg0, void* arg1) __asm__("_ZN3app4tool15PokeSimpleModelC1ERKNS1_15_tag_init_paramE");
extern "C" void* Auto_002f16f0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x002F17F0;
*(uint16_t*)(self + 4) = 0;
*(uint8_t*)(self + 6) = 0;
*(uint8_t*)(self + 7) = 0;
*(uint8_t*)(self + 8) = 0;
*(uint8_t*)(self + 9) = 0;
*(uint32_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint8_t*)(self + 0x1C) = 0;
*(uint8_t*)(self + 0x1D) = 0;
*(uint8_t*)(self + 0x1E) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint8_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x2C) = 0;
*(uint32_t*)(self + 0x3C) = *(uint32_t*)(uintptr_t)0x002F17F4;
*(uint32_t*)(self + 0x40) = *(uint32_t*)(uintptr_t)0x002F17F4;
*(uint32_t*)(self + 0x44) = *(uint32_t*)(uintptr_t)0x002F17F4;
if (*(uint32_t*)(src + 0x1C) == 0) { /* debug marker in original */ }
if (*(uint32_t*)(src + 0x28) == 0) { /* debug marker in original */ }
*(uint32_t*)(self + 0x48) = 0;
*(uint8_t*)(self + 0x30) = 0;
*(uint8_t*)(self + 0x31) = 0;
*(uint16_t*)(self + 0x32) = 0;
*(uint8_t*)(self + 0x34) = 0;
*(uint8_t*)(self + 0x36) = 0x39;
*(uint8_t*)(self + 0x37) = 0;
*(uint8_t*)(self + 0x38) = 0;
*(uint8_t*)(self + 0x39) = 0;
*(uint8_t*)(self + 0x35) = 1;
for (int32_t i = 0; i < 8; i++) { *(uint32_t*)(self + 4 + i * 4) = *(uint32_t*)(src + i * 4); }
*(uint32_t*)(self + 0x24) = *(uint32_t*)(src + 0x20);
*(uint32_t*)(self + 0x28) = *(uint32_t*)(src + 0x24);
*(uint32_t*)(self + 0x2C) = *(uint32_t*)(src + 0x28);
return self;
}
