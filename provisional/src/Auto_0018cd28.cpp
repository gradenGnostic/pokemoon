// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0018cdd4;
extern uint32_t DAT_0018cdd8;
extern uint32_t DAT_0018cddc;
extern float DAT_0018cde0;
extern float DAT_0018cde4;
extern void* DAT_0018cde8;
extern uint32_t DAT_0018cdec;
extern "C" void Auto_0018cd28(void* arg0) __asm__("Auto_0018cd28");
extern "C" void Auto_0018cd28(void* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(p) = DAT_0018cdd4;
*reinterpret_cast<uint32_t*>(p + 0x20) = DAT_0018cdd8;
*reinterpret_cast<uint32_t*>(p + 0x30) = 0;
*reinterpret_cast<uint32_t*>(p + 0x34) = 0;
*reinterpret_cast<uint8_t*>(p + 0x24) = 1;
*reinterpret_cast<uint32_t*>(p + 0x28) = 0xfa;
*reinterpret_cast<uint32_t*>(p + 0x58) = DAT_0018cddc;
*reinterpret_cast<float*>(p + 0x5c) = DAT_0018cde4;
*reinterpret_cast<float*>(p + 0x60) = DAT_0018cde0;
*reinterpret_cast<float*>(p + 0x64) = DAT_0018cde4;
void* ip = DAT_0018cde8;
*reinterpret_cast<float*>(p + 8) = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(ip) + 0x74);
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ip) + 0x74) = arg0;
*reinterpret_cast<uintptr_t*>(p + 0xc) = 0;
*reinterpret_cast<uintptr_t*>(p + 0x10) = 0;
*reinterpret_cast<uintptr_t*>(p + 0x14) = 0;
*reinterpret_cast<uintptr_t*>(p + 0x18) = 0;
*reinterpret_cast<uintptr_t*>(p + 0x1c) = 0;
*reinterpret_cast<uint8_t*>(p + 0x44) = 0;
*reinterpret_cast<uint8_t*>(p + 0x45) = 1;
*reinterpret_cast<uint32_t*>(p + 0x48) = 0x64;
*reinterpret_cast<uint32_t*>(p + 0x4c) = 0x64;
*reinterpret_cast<uint32_t*>(p + 0x50) = 0x64;
*reinterpret_cast<uint32_t*>(p) = DAT_0018cdec;
*reinterpret_cast<uint8_t*>(p + 0x25) = 0;
*reinterpret_cast<uint8_t*>(p + 0x38) = 0;
*reinterpret_cast<uint32_t*>(p + 0x40) = 0;
*reinterpret_cast<uint32_t*>(p + 0x3c) = 0xb;
}
