// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003d7730(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint8_t arg5) __asm__("_ZN6NetLib3Pgl12PGLConnector10InitializeEPN4gfl24heap11CtrHeapBaseEyPKcN2nn3cfg3CTR13CfgRegionCodeE");
extern "C" uint32_t Auto_003d7730(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint8_t arg5) {
uint8_t* l_self = (uint8_t*)arg0;
if (l_self[0xB50] != (uint8_t)0) {
    return 1U;
}
void* l_obj = ((void* (*)(uint32_t))(uintptr_t)0x00105500U)(0x24U);
if (l_obj != (void*)0) {
    ((void (*)(void*))(uintptr_t)0x003D9C08U)(l_obj);
}
*(void**)(l_self + 0xB5C) = l_obj;
if (l_obj == (void*)0) {
    if (l_self[0xB50] != (uint8_t)0) {
        l_self[0xB50] = (uint8_t)0;
    }
    return 0U;
}
((void (*)(void*))(uintptr_t)0x003D9728U)(l_obj);
((void (*)(void*, void*))(uintptr_t)0x003D9924U)(*(void**)(l_self + 0xB5C), (void*)l_self);
uint32_t l_v = ((uint32_t (*)())(uintptr_t)0x003ED8D8U)();
((int (*)(void*, uint32_t, const void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100294U)((void*)(l_self + 0x48), 0x20U, (const void*)(uintptr_t)0x003D7818U, arg3, arg2, arg3);
((int (*)(void*, uint32_t, const void*, uint32_t))(uintptr_t)0x00100294U)((void*)(l_self + 0x28), 0x20U, (const void*)(uintptr_t)0x003D7820U, 0x1FU);
((int (*)(void*, uint32_t, const void*, uint32_t))(uintptr_t)0x00100294U)((void*)(l_self + 0x8), 0x20U, (const void*)(uintptr_t)0x003D7820U, l_v);
((void (*)(void*, const void*, uint32_t))(uintptr_t)0x002FEC20U)((void*)(l_self + 0x24C), arg4, 0x100U);
l_self[0xB50] = (uint8_t)1;
l_self[0xB58] = (uint8_t)arg5;
return 1U;
}
