// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001e78c4(void* arg0) __asm__("Auto_001e78c4");
extern "C" void* Auto_001e78c4(void* arg0) {
void* orig = *(void**)((uint8_t*)arg0 + 0x14); void* cur = *(void**)((uint8_t*)orig + 4); void* cand = orig; uint16_t key = *(uint16_t*)((uint8_t*)arg0 + 0x24); if (cur != 0) { do { int16_t diff = (int16_t)(key - *(uint16_t*)((uint8_t*)cur + 0x14)); if (diff <= 0) { cand = cur; cur = *(void**)((uint8_t*)cur + 8); } else { cur = *(void**)((uint8_t*)cur + 0x0c); } } while (cur != 0); } void* chosen = orig; if (cand != orig) { int16_t diff = (int16_t)(*(uint16_t*)((uint8_t*)cand + 0x14) - key); if (diff <= 0) chosen = cand; } if (chosen == orig) return 0; *(uint16_t*)((uint8_t*)arg0 + 0x24) = (uint16_t)(key + 1); return *(void**)((uint8_t*)chosen + 0x18);
}
