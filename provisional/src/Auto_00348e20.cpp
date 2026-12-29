// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_F10_const;
void FUN_0x4b4b84(void*, uint32_t);
extern "C" int32_t Auto_00348e20(int32_t arg0) __asm__("Auto_00348e20");
extern "C" int32_t Auto_00348e20(int32_t arg0) {
void* self = reinterpret_cast<void*>(arg0);
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 8) = 0;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0xc) = 0;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x10) = g_F10_const;
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x14) = 0;
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x18) = 0;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1c) = 0;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1d) = 0;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1e) = 1;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x1f) = 1;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x20) = 0;
*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x21) = 0;
FUN_0x4b4b84(reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(self) + 0x22), 0xf);
*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x54) = 1;
return 1;
}
