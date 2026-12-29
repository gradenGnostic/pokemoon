// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0017c9ac(void*);
extern "C" void FUN_0017c640(void*, uint32_t);
extern "C" void FUN_0017cad8(void*);
extern "C" void Auto_001984bc(void* arg0, void* arg1) __asm__("Auto_001984bc");
extern "C" void Auto_001984bc(void* arg0, void* arg1) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0); uint8_t* r5 = reinterpret_cast<uint8_t*>(arg1); uint8_t buf[0x64]; FUN_0017c9ac(buf); void** vp = *reinterpret_cast<void***>(r5); reinterpret_cast<void(*)(void*, void*)>(vp[2])(r5, buf); FUN_0017c640(buf, ~0u); uint32_t* src3 = reinterpret_cast<uint32_t*>(buf + 0x38); uint32_t* dst = reinterpret_cast<uint32_t*>(r4); dst[0] = src3[0]; dst[1] = src3[1]; dst[2] = src3[2]; FUN_0017cad8(buf);
}
