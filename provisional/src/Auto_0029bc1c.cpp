// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029bc1c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0029bc1c");
extern "C" void Auto_0029bc1c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)arg0 + arg2 * 4u; uint8_t* node = (uint8_t*)arg1; uint8_t* head = *(uint8_t**)(base + 0x120); if (head == 0) { *(uint8_t**)(base + 0x120) = node; *(uint8_t**)(node + 0x280) = (uint8_t*)0; *(uint8_t**)(node + 0x27C) = (uint8_t*)0; } else { uint8_t* tail = *(uint8_t**)(base + 0x220); *(uint8_t**)(tail + 0x27C) = node; *(uint8_t**)(node + 0x27C) = (uint8_t*)0; *(uint8_t**)(node + 0x280) = tail; } *(uint8_t**)(base + 0x220) = node;
}
