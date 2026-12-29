// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001b22ec[];
extern "C" void Auto_001b22b4(void* arg0, uint32_t arg1) __asm__("Auto_001b22b4");
extern "C" void Auto_001b22b4(void* arg0, uint32_t arg1) {
uint32_t* base = (uint32_t*)DAT_001b22ec;
uint32_t obj = *base;
((void (*)(uint32_t*))*(uint32_t*)(obj + 8))(base);
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = arg1;
obj = *base;
((void (*)(uint32_t*))*(uint32_t*)(obj + 0x0c))(base);
}
