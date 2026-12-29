// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b70b8(void*);
void* FUN_002b6e4c(void*, uint32_t);
void FUN_002b716c(void*, void*);
extern "C" void Auto_002b4468(uint32_t* arg0, float arg1) __asm__("Auto_002b4468");
extern "C" void Auto_002b4468(uint32_t* arg0, float arg1) {
void* r4 = FUN_002b70b8(arg0);
void* r0 = FUN_002b6e4c(r4, 6);
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc) = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x184);
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r0) + 4) = 0x11;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0x10) = reinterpret_cast<uint8_t*>(arg0) + 0x128;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(r0) + 0x14) = arg1;
FUN_002b716c(r4, r0);
}
