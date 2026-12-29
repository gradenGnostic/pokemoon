// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001fb904;
extern "C" void* Auto_001fb8e0(void* arg0) __asm__("Auto_001fb8e0");
extern "C" void* Auto_001fb8e0(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 0) = DAT_001fb904;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 12) = 1;
*(uint32_t*)((uint8_t*)arg0 + 16) = 0;
return arg0;
}
