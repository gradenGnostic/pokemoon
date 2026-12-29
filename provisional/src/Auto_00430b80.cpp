// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_00497524(void* arg0, void* arg1);
extern void sub_0033EFB0(void* arg0, void* arg1);
extern uint32_t g_kawaigariParamOptionLiteral;
extern "C" int32_t Auto_00430b80(void* arg0) __asm__("_ZN8PokeTool31KawaigariParamOptionCoreManager8IsLoadedEv");
extern "C" int32_t Auto_00430b80(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x0C) != 0u) {
    return 1;
}
int32_t loaded = sub_00497524(*(void**)arg0, (uint8_t*)arg0 + 4);
*(uint8_t*)((uint8_t*)arg0 + 0x0C) = (uint8_t)loaded;
if (loaded != 0) {
    *(uint32_t*)((uint8_t*)arg0 + 8) = *(uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 4);
    uint8_t st[0x20];
    *(uint32_t*)(st + 0x00) = 0u;
    *(uint32_t*)(st + 0x04) = g_kawaigariParamOptionLiteral;
    st[0x08] = 0x10u;
    *(uint32_t*)(st + 0x0C) = 0u;
    st[0x10] = 1u;
    *(uint32_t*)(st + 0x14) = 0u;
    *(uint32_t*)(st + 0x18) = 0u;
    sub_0033EFB0(*(void**)arg0, st);
}
return (int32_t)*(int8_t*)((uint8_t*)arg0 + 0x0C);
}
