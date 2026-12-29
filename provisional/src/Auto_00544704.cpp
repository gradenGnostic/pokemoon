// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0053e534(void*);
extern "C" void FUN_0053e594(void*, void*);
extern "C" void Auto_00544704(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, void* arg4) __asm__("Auto_00544704");
extern "C" void Auto_00544704(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, void* arg4) {
void* r5 = arg2;
void* r4 = arg4;
*(reinterpret_cast<uint8_t*>(r5) + 5) = *(reinterpret_cast<uint8_t*>(r4) + 0x38);
FUN_0053e534(r4);
if (*(reinterpret_cast<uint8_t*>(r4) + 4) == 0) {
uint32_t __tmp;
FUN_0053e594(r4, &__tmp);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r5) + 8) = __tmp;
if (*(reinterpret_cast<uint8_t*>(r4) + 4) == 0) {
FUN_0053e594(r4, reinterpret_cast<uint8_t*>(r5) + 0xc);
}
}
}
