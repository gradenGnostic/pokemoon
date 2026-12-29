// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern double FUN_00108b84(void*, void*, uint32_t);
extern "C" double Auto_0032fba8(int32_t arg0, uint32_t* arg1) __asm__("Auto_0032fba8");
extern "C" double Auto_0032fba8(int32_t arg0, uint32_t* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
uint32_t* p = arg1;
*(uint32_t*)(self + 0x70) = p[0];
*(uint32_t*)(self + 0x74) = p[1];
uint32_t size = p[1] * 144u;
void* obj = *reinterpret_cast<void**>(self + 4);
*(void**)(self + 0x78) = reinterpret_cast<void* (*)(void*, uint32_t)>(reinterpret_cast<void**>(obj)[2])(obj, size);
return FUN_00108b84(*(void**)(self + 0x78), p + 2, size);
}
