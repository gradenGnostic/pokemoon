// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00539280(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, void* arg6);
extern "C" void Auto_00146e68(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5) __asm__("Auto_00146e68");
extern "C" void Auto_00146e68(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5) {
uint8_t* local_c = (uint8_t*)0;
uint8_t* local_10 = (uint8_t*)0;
if ((arg5 != 0) && (arg0 != 0)) {
    if (FUN_00539280(arg0, arg1, arg2, arg3, arg4, 6, (void*)&local_c) == 0) {
        if (local_c != (uint8_t*)0) {
            int32_t (*fn)(void*, uint32_t, void*) = *(int32_t (**)(void*, uint32_t, void*))(void*)local_c;
            if (fn(arg0, arg4, (void*)&local_10) == 0) {
                uint8_t** p = (uint8_t**)local_10;
                if (*p == (uint8_t*)0) {
                    *p = local_c;
                }
                *(uint8_t**)arg5 = local_10;
            }
        }
    }
}
}
