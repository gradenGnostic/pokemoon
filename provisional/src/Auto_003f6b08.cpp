// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, void* arg1);
void FUN_0040c954(void* arg0, void* arg1, void* arg2);
extern uint8_t* DAT_003f6bac;
extern uint32_t DAT_003f6bb0;
extern uint32_t DAT_003f6bb4;
extern uint32_t DAT_003f6bb8;
extern "C" void Auto_003f6b08(void* arg0, void* arg1, void* arg2) __asm__("Auto_003f6b08");
extern "C" void Auto_003f6b08(void* arg0, void* arg1, void* arg2) {
if (DAT_003f6bac == 0) {
    uint8_t* obj = (uint8_t*)FUN_00105500(0x68u, arg0);
    if (obj != 0) {
        *(uint32_t*)obj = DAT_003f6bb0;
        *(uint32_t*)(obj + 8) = DAT_003f6bb4;
        FUN_0040c954(obj + 8, arg1, arg2);
        *(uint32_t*)obj = DAT_003f6bb8;
        *(uint32_t*)(obj + 0x38) = 0;
        *(uint32_t*)(obj + 0x3c) = 0;
        *(uint32_t*)(obj + 0x40) = 0;
        *(uint32_t*)(obj + 0x44) = 0;
        *(uint32_t*)(obj + 0x48) = 0;
        *(uint32_t*)(obj + 0x4c) = 0;
        *(uint32_t*)(obj + 0x50) = 0;
        *(uint32_t*)(obj + 0x54) = 0;
        *(uint32_t*)(obj + 0x58) = 0;
        *(uint32_t*)(obj + 0x5c) = 0;
        *(uint32_t*)(obj + 0x60) = 0;
        obj[0x64] = 0;
        obj[0x65] = 0;
    }
    DAT_003f6bac = obj;
    *(uint32_t*)(obj + 0x58) = (uint32_t)(uintptr_t)(obj + 8);
}
}
