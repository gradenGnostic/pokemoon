// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0057f964(uint32_t* arg0) __asm__("Auto_0057f964");
extern "C" void Auto_0057f964(uint32_t* arg0) {
uint32_t* obj = arg0; uint32_t head = obj[0]; uint32_t cur = ((uint32_t*)(uintptr_t)head)[1]; if (cur == head) return; while (cur != head) { uint32_t* node = (uint32_t*)(uintptr_t)cur; uint32_t next = node[0]; uint32_t prev = node[1]; ((uint32_t*)(uintptr_t)next)[1] = prev; ((uint32_t*)(uintptr_t)prev)[0] = next; ((uint8_t*)node)[0x2d0] = 0; node[0] = 0; node[1] = 0; obj[4] = obj[4] - 1; cur = prev; }
}
