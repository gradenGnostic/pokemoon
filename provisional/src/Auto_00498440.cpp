// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004982f0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00498440(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00498440");
extern "C" void Auto_00498440(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t mask = arg4;
uint32_t r7 = ((arg2 & mask) != 0u) ? 1u : 0u;
uint32_t r8 = (((arg3 & ~arg2) & mask) != 0u) ? 1u : 0u;
uint32_t r6 = (((arg2 & ~arg3) & mask) != 0u) ? 1u : 0u;
uint32_t ret = FUN_004982f0(*(uint32_t *)(arg0 + 8), arg2 & ~arg3, arg2, arg3);
uint32_t cond = ret & r7;
uint32_t v8 = *(uint32_t *)(arg1 + 8);
uint32_t vc = *(uint32_t *)(arg1 + 0xC);
uint32_t v10 = *(uint32_t *)(arg1 + 0x10);
uint32_t v14 = *(uint32_t *)(arg1 + 0x14);
if (r8 != 0u) {
    if ((vc & mask) != 0u) {
        *(uint32_t *)(arg1 + 8) = v8 & ~mask;
        *(uint32_t *)(arg1 + 0xC) = vc & ~mask;
        *(uint32_t *)(arg1 + 0x10) = v10 & ~mask;
        *(uint32_t *)(arg1 + 0x14) = v14 & ~mask;
    } else {
        *(uint32_t *)(arg1 + 8) = v8 & ~mask;
        *(uint32_t *)(arg1 + 0xC) = vc & ~mask;
        *(uint32_t *)(arg1 + 0x10) = v10 | mask;
        *(uint32_t *)(arg1 + 0x14) = v14 & ~mask;
    }
} else {
    if (((v10 & mask) != 0u) && (r6 != 0u)) {
        *(uint32_t *)(arg1 + 0x10) = v10 & ~mask;
        *(uint32_t *)(arg1 + 8) = v8 | mask;
        *(uint32_t *)(arg1 + 0xC) = vc & ~mask;
        if (cond != 0u) {
            *(uint32_t *)(arg1 + 0x14) = v14 | mask;
        } else {
            *(uint32_t *)(arg1 + 0x14) = v14 & ~mask;
        }
    } else {
        *(uint32_t *)(arg1 + 8) = v8 | ((r7 != 0u) ? mask : 0u);
        *(uint32_t *)(arg1 + 0xC) = vc | ((r6 != 0u) ? mask : 0u);
        *(uint32_t *)(arg1 + 0x14) = v14 | ((cond != 0u) ? mask : 0u);
    }
}
}
