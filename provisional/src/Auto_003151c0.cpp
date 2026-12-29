// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003151c0(uint32_t* arg0, uint32_t arg1) __asm__("Auto_003151c0");
extern "C" void Auto_003151c0(uint32_t* arg0, uint32_t arg1) {
uint32_t* gA = reinterpret_cast<uint32_t*>((uintptr_t)0x00315250);
if (*gA != 0) return;
*gA = arg1;
uint8_t st[0x2C] = {0};
*reinterpret_cast<uint32_t*>(st + 4) = (uint32_t)-1;
*reinterpret_cast<uint8_t*>(st + 8) = 0x10;
*reinterpret_cast<uint8_t*>(st + 0x10) = 0xFF;
*reinterpret_cast<uint8_t*>(st + 0x18) = 0;
*reinterpret_cast<uint8_t*>(st + 0x19) = 0;
*reinterpret_cast<uint32_t*>(st + 0x20) = 0;
*reinterpret_cast<uint32_t*>(st) = arg1;
*reinterpret_cast<uint8_t*>(st + 0x1A) = 1;
*reinterpret_cast<uint32_t*>(st + 0x1C) = 0;
*reinterpret_cast<uint32_t*>(st + 0x24) = 0;
*reinterpret_cast<uint32_t*>(st + 0x0C) = (uint32_t)(uintptr_t)arg0;
*reinterpret_cast<uint32_t*>(st + 0x28) = 0;
uint32_t* vt = *reinterpret_cast<uint32_t**>(arg0);
uint32_t (*fn)(uint32_t*) = reinterpret_cast<uint32_t(*)(uint32_t*)>((uintptr_t)vt[13]);
uint32_t r0 = fn(arg0);
*reinterpret_cast<uint32_t*>(st + 0x14) = r0;
*reinterpret_cast<uint8_t*>(st + 0x18) = 1;
uint32_t* gB = reinterpret_cast<uint32_t*>((uintptr_t)0x00315254);
uint32_t gb = *gB;
reinterpret_cast<void(*)(uint32_t, uint8_t*)>((uintptr_t)0x0033EA04)(gb, st);
}
