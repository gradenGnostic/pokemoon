// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00487de0(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_004893e4(void* arg0, uint32_t arg1) __asm__("Auto_004893e4");
extern "C" uint32_t Auto_004893e4(void* arg0, uint32_t arg1) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint8_t* p = *reinterpret_cast<uint8_t**>(base + 4);
void* obj = *reinterpret_cast<void**>(p + 0x3c);
return FUN_00487de0(obj, arg1);
}
