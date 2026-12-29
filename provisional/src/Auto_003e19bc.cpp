// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003e19f4;
extern "C" void Auto_003e19bc(void* arg0) __asm__("Auto_003e19bc");
extern "C" void Auto_003e19bc(void* arg0) {
uint8_t* self = (uint8_t*)arg0; void* obj = *reinterpret_cast<void**>(self + 0x18); self[0x27] = 0; if (obj != 0) { uint32_t slot = DAT_003e19f4; void* vtbl = *reinterpret_cast<void**>(obj); void* fn = *reinterpret_cast<void**>((uint8_t*)vtbl + 0x0C); reinterpret_cast<void (*)(void*, uint32_t*)>(fn)(obj, &slot); }
}
