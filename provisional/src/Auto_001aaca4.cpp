// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001aad54(void* arg0, void* arg1, uint32_t arg2);
extern void FUN_001ab0e4(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4, float arg5, float arg6);
extern "C" uint32_t Auto_001aaca4(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) __asm__("Auto_001aaca4");
extern "C" uint32_t Auto_001aaca4(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) {
uint8_t* a1 = (uint8_t*)arg1;
*(uint16_t*)(a1 + 0x3c) = (uint16_t)(*(uint16_t*)(a1 + 0x3c) | 0x80u);
if (*(uint8_t*)(a1 + 0x89) == 0) {
    *(uint8_t*)(a1 + 0x89) = 1;
    *(uint8_t*)(a1 + 0x6c) = *(uint8_t*)(a1 + 0x25);
    *(uint8_t*)(a1 + 0x6d) = *(uint8_t*)(a1 + 0x26);
    *(uint16_t*)(a1 + 0x6e) = *(uint16_t*)(a1 + 0x3c);
    *(uint8_t*)(a1 + 0x70) = *(uint8_t*)(a1 + 0x65);
    *(uint8_t*)(a1 + 0x71) = *(uint8_t*)(a1 + 0x84);
    *(uint16_t*)(a1 + 0x72) = *(uint16_t*)(a1 + 0x44);
    if (FUN_001aad54(arg0, arg1, 1) == 0) return 0;
}
FUN_001ab0e4(arg0, arg1, arg2, arg3, arg4, arg6, arg7);
return 1;
}
