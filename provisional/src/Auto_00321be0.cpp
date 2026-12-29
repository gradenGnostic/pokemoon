// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_00321be0_const0;
extern int32_t g_00321be0_const1;
extern int32_t g_00321be0_const2;
extern int32_t g_00321be0_const3;
extern void* g_00321be0_ptr0;
extern void* g_00321be0_ptr1;
void FUN_00320d90(void* arg0);
int32_t FUN_00107650(void* arg0);
int32_t FUN_0027d22c(void* arg0, void* arg1, uint32_t arg2);
int32_t FUN_0027da08(void* arg0);
extern "C" void Auto_00321be0(void* arg0) __asm__("Auto_00321be0");
extern "C" void Auto_00321be0(void* arg0) {
uint8_t* l_this = (uint8_t*)arg0;
int32_t l_step = 0;
int32_t l_result = 0;
l_this[0x78] = 1;
while (1) {
    if (l_this[0xc6] != 0) break;
    if (FUN_00107650(l_this + 0x60) != 0) break;
    if (l_step >= 2) break;
    l_result = g_00321be0_const0;
    FUN_00320d90(l_this);
    if (l_this[0xc6] != 0) break;
    if (FUN_00107650(l_this + 0x60) != 0) break;
    if (l_step == 0) {
        l_result = FUN_0027d22c(g_00321be0_ptr1, g_00321be0_ptr0, 0);
    } else if (l_step == 1) {
        l_result = FUN_0027da08(l_this + 0xc4);
    }
    if ((l_result & (int32_t)0x80000000) == 0) {
        l_step = l_step + 1;
        continue;
    }
    if (l_result == g_00321be0_const1) {
        continue;
    }
    if (l_result == g_00321be0_const2) {
        l_this[0xc6] = 1;
        continue;
    }
    if (l_result == g_00321be0_const3) {
        l_step = l_step + 1;
        continue;
    }
    if (l_result == (int32_t)0xC8BEEFF8) {
        l_this[0xc6] = 1;
        continue;
    }
    continue;
}
}
