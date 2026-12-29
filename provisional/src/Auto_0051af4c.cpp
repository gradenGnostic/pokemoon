// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0051af4c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("_ZN5Field11FieldScript17FieldScriptSystem11SetWaitFuncEP6tagAMXPFbPS1_jPvEjS5_");
extern "C" int32_t Auto_0051af4c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
void* p = *(void**)((uint8_t*)arg0 + 0x50);
void* q = *(void**)((uint8_t*)arg1 + 0x44);
if (p != q) {
    return ((int32_t(*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x35be88)(0u, 0u, 0u, 0u);
}
*(uint32_t*)((uint8_t*)p + 0xa4) = arg2;
*(uint32_t*)((uint8_t*)p + 0xa8) = arg3;
__builtin_memcpy((void*)((uint8_t*)p + 0xac), &arg4, sizeof(arg4));
*(uint16_t*)((uint8_t*)p + 0x8a) = 1u;
*(uint32_t*)((uint8_t*)p + 0x58) = 12u;
return 0;
}
