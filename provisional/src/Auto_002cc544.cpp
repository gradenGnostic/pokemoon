// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002cc544(void* arg0, const uint32_t* arg1) __asm__("_ZN3App4Tool11NewPaneList16SetupScrollParamEPKNS1_11ScrollParamE");
extern "C" void Auto_002cc544(void* arg0, const uint32_t* arg1) {
uint32_t v; v = arg1[1]; *(uint32_t*)((uint8_t*)arg0 + 0xF0) = arg1[0]; *(uint32_t*)((uint8_t*)arg0 + 0xF4) = v; v = arg1[3]; *(uint32_t*)((uint8_t*)arg0 + 0xF8) = arg1[2]; *(uint32_t*)((uint8_t*)arg0 + 0xFC) = v; v = arg1[5]; *(uint32_t*)((uint8_t*)arg0 + 0x100) = arg1[4]; *(uint32_t*)((uint8_t*)arg0 + 0x104) = v; v = arg1[7]; *(uint32_t*)((uint8_t*)arg0 + 0x108) = arg1[6]; *(uint32_t*)((uint8_t*)arg0 + 0x10C) = v;
}
