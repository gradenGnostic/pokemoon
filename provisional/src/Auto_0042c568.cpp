// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_04a6798(void*, void*);
extern "C" bool Auto_0042c568(void* arg0, uint32_t arg1) __asm__("Auto_0042c568");
extern "C" bool Auto_0042c568(void* arg0, uint32_t arg1) {
void* base = arg0;
uint8_t frame[0x10];
*reinterpret_cast<uint16_t*>(frame) = 0;
*reinterpret_cast<uint8_t*>(frame + 2) = 0;
*reinterpret_cast<uint8_t*>(frame + 4) = 0;
*reinterpret_cast<uint8_t*>(frame + 3) = 0;
*reinterpret_cast<uint8_t*>(frame + 5) = 0;
*reinterpret_cast<uint32_t*>(frame + 8) = 0;
void* p14 = *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x14);
void* vt = *static_cast<void**>(p14);
uint16_t a = (uint16_t)reinterpret_cast<uint32_t (*)(void*, uint32_t)>(*reinterpret_cast<void**>(vt))(p14, arg1);
*reinterpret_cast<uint16_t*>(frame) = a;
void* p14b = *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x14);
void* vt2 = *static_cast<void**>(p14b);
uint8_t b = (uint8_t)reinterpret_cast<uint32_t (*)(void*, uint32_t)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt2) + 0x0c))(p14b, arg1);
*reinterpret_cast<uint8_t*>(frame + 2) = b;
*reinterpret_cast<uint8_t*>(frame + 4) = 0;
*reinterpret_cast<uint8_t*>(frame + 3) = 0;
*reinterpret_cast<uint8_t*>(frame + 5) = 0;
void* p0c = *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x0c);
uint32_t ret = FUN_04a6798(p0c, frame);
const uint8_t* tableBase = *reinterpret_cast<const uint8_t* const*>(0x0042C5F8);
uint8_t v = tableBase[reinterpret_cast<uintptr_t>(base)];
return ret == v;
}
