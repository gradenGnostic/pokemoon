// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040d03c(void*, void*);
void FUN_004a3f1c(void*, void*);
void FUN_0040d2dc(void*, void*);
extern const float GLOBAL_002fa270;
extern const float GLOBAL_002fa274;
extern "C" void Auto_002fa204(void* arg0) __asm__("Auto_002fa204");
extern "C" void Auto_002fa204(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* a = *reinterpret_cast<void**>(self + 0xA8);
FUN_0040d03c(a, self + 0xBC);
uint8_t buf[0x10];
FUN_004a3f1c(buf, a);
*reinterpret_cast<uint32_t*>(buf) = *reinterpret_cast<uint32_t*>(self + 0xBC);
*reinterpret_cast<uint32_t*>(buf + 4) = *reinterpret_cast<uint32_t*>(self + 0xC0);
FUN_0040d2dc(a, buf);
*reinterpret_cast<float*>(a + 0xAC) = *reinterpret_cast<float*>(self + 0xAC);
*reinterpret_cast<float*>(a + 0xA4) = GLOBAL_002fa270;
*reinterpret_cast<float*>(a + 0xA8) = GLOBAL_002fa274;
}
