// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0057fb64(uint8_t* arg0) __asm__("Auto_0057fb64");
extern "C" void Auto_0057fb64(uint8_t* arg0) {
uint8_t* head = *reinterpret_cast<uint8_t**>(arg0); if (!head) return; uint8_t* cur = *reinterpret_cast<uint8_t**>(head + 0x04); if (cur == head) return; while (cur != head) { uint8_t* prev = *reinterpret_cast<uint8_t**>(cur + 0x00); uint8_t* nxt = *reinterpret_cast<uint8_t**>(cur + 0x04); *reinterpret_cast<uint8_t**>(prev + 0x04) = nxt; *reinterpret_cast<uint8_t**>(nxt + 0x00) = prev; *reinterpret_cast<uint8_t*>(cur + 0x258) = 0; *reinterpret_cast<uint8_t**>(cur + 0x00) = 0; *reinterpret_cast<uint8_t**>(cur + 0x04) = 0; int32_t c = *reinterpret_cast<int32_t*>(arg0 + 0x10); *reinterpret_cast<int32_t*>(arg0 + 0x10) = c - 1; cur = nxt; }
}
