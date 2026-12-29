// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x2fec20(void*, void*, uint32_t);
void FUN_0x1176b0(uint32_t, uint32_t);
extern "C" void Auto_001af808(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_001af808");
extern "C" void Auto_001af808(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* self = arg0; uint8_t* dst = reinterpret_cast<uint8_t*>(arg1); uint32_t req = arg2; uint8_t* base = *reinterpret_cast<uint8_t**>(self + 4); uint32_t pos = *reinterpret_cast<uint32_t*>(self + 0x10); uint32_t endv = *reinterpret_cast<uint32_t*>(self + 0x1c); uint32_t avail = endv - pos; uint32_t total = *reinterpret_cast<uint32_t*>(self + 0x18); if (avail > req) { FUN_0x2fec20(base + pos, dst, req); pos += req; *reinterpret_cast<uint32_t*>(self + 0x10) = pos; total += req; *reinterpret_cast<uint32_t*>(self + 0x18) = total; } else { FUN_0x2fec20(base + pos, dst, avail); total += avail; *reinterpret_cast<uint32_t*>(self + 0x18) = total; pos += avail; FUN_0x1176b0(pos, endv); *reinterpret_cast<uint32_t*>(self + 0x10) = 0; uint32_t rem = req - avail; if (rem != 0) { FUN_0x2fec20(base, dst + avail, rem); *reinterpret_cast<uint32_t*>(self + 0x10) = rem; total += rem; *reinterpret_cast<uint32_t*>(self + 0x18) = total; } }
}
