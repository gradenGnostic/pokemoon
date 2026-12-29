// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002a6d68(uint32_t* arg0) __asm__("Auto_002a6d68");
extern "C" uint32_t* Auto_002a6d68(uint32_t* arg0) {
*reinterpret_cast<void**>(arg0) = *reinterpret_cast<void**>(0x002a6db8);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 4) = 0;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 8) = reinterpret_cast<uint8_t*>(arg0) + 8;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x10) = 0;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0xc) = reinterpret_cast<uint8_t*>(arg0) + 8;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x14) = 0;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x18) = *reinterpret_cast<const float*>(0x002a6dbc);
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x1c) = *reinterpret_cast<const float*>(0x002a6dbc);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x20) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x24) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x28) = 0;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x2c) = reinterpret_cast<uint8_t*>(arg0) + 0x2c;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x30) = reinterpret_cast<uint8_t*>(arg0) + 0x2c;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x34) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x38) = 0;
return arg0;
}
