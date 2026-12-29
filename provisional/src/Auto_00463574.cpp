// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00108A70(void*, uint32_t);
void f_002FEC20(void*, void*, uint32_t);
extern uint32_t DAT_004635E0;
extern "C" uint32_t Auto_00463574(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00463574");
extern "C" uint32_t Auto_00463574(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if ((*(uint32_t*)(self + 0x428) == 0u) && (*(uint32_t*)(self + 0x42C) == 0u)) {
    uint32_t n = arg2;
    if ((n - 1u) < DAT_004635E0) {
        self[0x430] = (uint8_t)arg3;
        *(uint32_t*)(self + 0x428) = n;
        f_00108A70((void*)(self + 0x432), 0x400u);
        f_002FEC20((void*)(self + 0x432), arg1, n);
        return 1u;
    }
}
return 0u;
}
