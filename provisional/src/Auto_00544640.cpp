// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0053e534(void*);
extern "C" void FUN_0053e594(void*, void*);
extern "C" void FUN_001790f0(void*, void*, uint32_t);
extern "C" void Auto_00544640(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, void* arg4) __asm__("Auto_00544640");
extern "C" void Auto_00544640(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, void* arg4) {
void* r4 = arg2;
void* r5 = arg4;
*(reinterpret_cast<uint8_t*>(r4) + 5) = *(reinterpret_cast<uint8_t*>(r5) + 0x38);
FUN_0053e534(r5);
if (*(reinterpret_cast<uint8_t*>(r5) + 4) == 0) {
FUN_001790f0(r5, reinterpret_cast<uint8_t*>(r4) + 8, 0x80);
uint32_t __tmp;
FUN_0053e594(r5, &__tmp);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 0x108) = __tmp;
if (*(reinterpret_cast<uint8_t*>(r5) + 4) == 0) {
FUN_0053e594(r5, reinterpret_cast<uint8_t*>(r4) + 0x10c);
}
}
}
