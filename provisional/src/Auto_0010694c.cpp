// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_106A54[];
extern uint8_t g_106A58[];
extern uint32_t g_106A64;
extern uint32_t g_106A68;
extern uint32_t g_106A5C;
extern uint32_t g_106A6C;
extern uint32_t g_106A60;
extern void FUN_00106398(uint8_t *arg0);
extern void FUN_001076a8(uint8_t *arg0);
extern void FUN_00107730(uint8_t *arg0);
extern uint32_t FUN_0010754c(uint32_t arg0, uint32_t arg1);
extern void FUN_001050c4(uint32_t arg0);
extern void FUN_001082c4(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0010694c() __asm__("Auto_0010694c");
extern "C" uint32_t Auto_0010694c() {
uint8_t *state = g_106A54;
uint8_t *obj = g_106A58;
if (state[0] == 0) {
    obj[0] = 0; obj[1] = 0; obj[2] = 0; obj[3] = 0;
    FUN_00106398(obj);
    obj[0x0C] = 0; obj[0x0D] = 0; obj[0x0E] = 0; obj[0x0F] = 0;
    obj[0x10] = 0; obj[0x11] = 0; obj[0x12] = 0; obj[0x13] = 0;
    obj[0x14] = 1;
    obj[0x18] = 0; obj[0x19] = 0; obj[0x1A] = 0; obj[0x1B] = 0;
    obj[0x1C] = 0; obj[0x1D] = 0; obj[0x1E] = 0; obj[0x1F] = 0;
    FUN_00106398(obj + 0x1C);
    state[0] = 1;
}
FUN_001076a8(obj);
int32_t refcount = (int32_t)((uint32_t)state[4] | ((uint32_t)state[5] << 8) | ((uint32_t)state[6] << 16) | ((uint32_t)state[7] << 24));
if (refcount > 0) {
    uint32_t nref = (uint32_t)refcount + 1u;
    state[4] = (uint8_t)(nref & 0xFFu);
    state[5] = (uint8_t)((nref >> 8) & 0xFFu);
    state[6] = (uint8_t)((nref >> 16) & 0xFFu);
    state[7] = (uint8_t)((nref >> 24) & 0xFFu);
    FUN_00107730(obj);
    return g_106A64;
}
for (;;) {
    uint32_t res = FUN_0010754c(g_106A68, g_106A5C);
    int32_t top5 = (int32_t)(res >> 27);
    if ((res & 0x80000000u) != 0u) {
        top5 -= 32;
    }
    if (top5 == -5) {
        uint32_t mid = (res & 0x07E00000u) >> 21;
        if (mid == 4u) {
            uint32_t low10 = (res << 22) >> 22;
            if (low10 == g_106A60) {
                FUN_001082c4(g_106A6C, 0u);
                continue;
            }
        }
    }
    if ((res & 0x80000000u) == 0u) {
        FUN_001050c4(res);
        uint32_t cur = (uint32_t)state[4] | ((uint32_t)state[5] << 8) | ((uint32_t)state[6] << 16) | ((uint32_t)state[7] << 24);
        cur += 1u;
        state[4] = (uint8_t)(cur & 0xFFu);
        state[5] = (uint8_t)((cur >> 8) & 0xFFu);
        state[6] = (uint8_t)((cur >> 16) & 0xFFu);
        state[7] = (uint8_t)((cur >> 24) & 0xFFu);
    }
    FUN_00107730(obj);
    return res;
}
}
