// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25f8a4_lock[];
extern uint8_t g_25f8a4_state[];
extern uint8_t g_25f8a4_default0[];
extern uint8_t g_25f8a4_default1[];
extern uint8_t g_25f8a4_sentinel[];
extern void FUN_001076a8(void*);
extern void FUN_00107730(void*);
extern uint32_t FUN_0026145c(void*, uint32_t);
extern void FUN_00105b38(int32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0025f8a4(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0025f8a4");
extern "C" uint32_t Auto_0025f8a4(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* lock = g_25f8a4_lock;
FUN_001076a8(lock);
uint8_t* state = g_25f8a4_state;
uint32_t result = (uint32_t)arg0;
if (*(uint8_t*)(state + 2) == 0) {
    result = *(uint32_t*)g_25f8a4_default0;
} else if (arg0 == 1) {
    result = *(uint32_t*)g_25f8a4_default1;
} else {
    uint32_t local = *(uint32_t*)(state + 0x0C);
    result = FUN_0026145c((void*)&local, (uint32_t)arg0);
    if (result == *(uint32_t*)g_25f8a4_sentinel) {
        uint32_t bit = result >> 31;
        if (bit != 0) {
            /* Assembly passes r1 = PC at 0x0025F8FC before the call. */
            FUN_00105b38((int32_t)result, 0x0025F904u, bit);
        }
    }
}
FUN_00107730(lock);
return result;
}
