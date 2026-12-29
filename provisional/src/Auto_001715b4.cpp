// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void svc_0x23(uint32_t);
void FUN_0030181c(void*);
extern "C" void Auto_001715b4(uint32_t* arg0) __asm__("Auto_001715b4");
extern "C" void Auto_001715b4(uint32_t* arg0) {
uint32_t* obj = arg0; uint8_t* b = reinterpret_cast<uint8_t*>(obj); uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00171614ULL)); obj[0] = vtable; if (b[8] != 0) { if (obj[1] != 0) { svc_0x23(obj[1]); obj[1] = 0; } b[8] = 0; } if (obj[1] != 0) { svc_0x23(obj[1]); obj[1] = 0; } FUN_0030181c(obj);
}
