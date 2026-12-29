// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003832fc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_003832fc");
extern "C" void Auto_003832fc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
if ((uintptr_t)arg0 + 0x6cu != 0u) {
    *(uint32_t*)((uint8_t*)arg0 + 0x6c) = arg1;
}
if ((uintptr_t)arg0 + 0x70u != 0u) {
    *(uint32_t*)((uint8_t*)arg0 + 0x70) = arg2;
}
if ((uintptr_t)arg0 + 0x74u != 0u) {
    *(uint32_t*)((uint8_t*)arg0 + 0x74) = arg3;
}
if ((uintptr_t)arg0 + 0x78u != 0u) {
    *(float*)((uint8_t*)arg0 + 0x78) = arg4;
}
}
