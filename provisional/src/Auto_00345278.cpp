// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00345278(void* arg0, void* arg1) __asm__("Auto_00345278");
extern "C" void Auto_00345278(void* arg0, void* arg1) {
uint32_t v0 = *(uint32_t*)arg1;
uint32_t v1 = *((uint32_t*)arg1 + 1);
*(uint32_t*)((uint8_t*)arg0 + 4) = v0;
*(uint32_t*)((uint8_t*)arg0 + 8) = v1;
}
