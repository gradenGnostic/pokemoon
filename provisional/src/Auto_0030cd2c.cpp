// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t func_00306858(void *arg0);
void func_0030CEA8(void *arg0, int32_t arg1);
int32_t func_00497508(void *arg0);
void func_00358090(void *arg0);
int32_t func_0030687C(void *arg0);
extern "C" void Auto_0030cd2c(void* arg0) __asm__("_ZN3app4util23AppUtilFileControlState6UpdateEv");
extern "C" void Auto_0030cd2c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t state = *(self + 0x1f);
if (state == 1) {
    void *f4 = 0;
    __builtin_memcpy(&f4, self + 4, sizeof(void *));
    if (func_00306858(f4) != 0) {
        if (*(self + 0x1d) == 1) {
            func_0030CEA8(arg0, 4);
        } else {
            *(self + 0x1e) = 1;
            if (*(self + 0x1b) != 0) {
                func_0030CEA8(arg0, 3);
            } else {
                func_0030CEA8(arg0, 2);
            }
        }
    }
}
state = *(self + 0x1f);
if (state == 2) {
    if (*(self + 0x1d) == 0) {
        return;
    }
    if (*(self + 0x1e) == 1) {
        func_0030CEA8(arg0, 4);
    } else {
        func_0030CEA8(arg0, 5);
    }
}
state = *(self + 0x1f);
if (state == 3) {
    if (func_00497508(self + 0x10) != 0) {
        if (*(self + 0x1d) == 1) {
            void *f10 = 0;
            __builtin_memcpy(&f10, self + 0x10, sizeof(void *));
            if (f10 != 0) {
                func_00358090(f10);
                void *zero = 0;
                __builtin_memcpy(self + 0x10, &zero, sizeof(void *));
            }
            func_0030CEA8(arg0, 4);
        } else {
            if (*(self + 0x1b) == 0) {
                func_0030CEA8(arg0, 2);
            } else {
                func_0030CEA8(arg0, 4);
            }
        }
    }
}
state = *(self + 0x1f);
if (state == 4) {
    void *f4 = 0;
    __builtin_memcpy(&f4, self + 4, sizeof(void *));
    if (func_0030687C(f4) != 0) {
        func_0030CEA8(arg0, 5);
        return;
    }
}
return;
}
