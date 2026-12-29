// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x00499d30(void*, int32_t, uint32_t, void*);
void* FUN_0x00499634(void*, uint32_t);
void FUN_0x002ef948(void*, uint32_t, uint32_t*, void*, float);
extern "C" void Auto_002efa18(void* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, int32_t arg4, float arg5) __asm__("Auto_002efa18");
extern "C" void Auto_002efa18(void* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, int32_t arg4, float arg5) {
uint8_t* o = static_cast<uint8_t*>(arg0);
void* p = *reinterpret_cast<void**>(o + 0xc);
void* r;
if (arg4 != 0) r = FUN_0x00499d30(p, arg4, arg3, o + 0x10);
else r = FUN_0x00499634(p, arg3);
FUN_0x002ef948(arg0, arg1, arg2, r, arg5);
}
