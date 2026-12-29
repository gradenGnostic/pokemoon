// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003ad9d8();
void FUN_001076a8();
uint32_t FUN_003abf74(uint32_t);
uint32_t FUN_0049fca4(void*, uint32_t, uint32_t);
void FUN_00107730(void*);
extern void* DAT_003acd68;
extern int32_t* DAT_003acd6c;
extern void* DAT_003acd70;
extern "C" uint32_t Auto_003acce8(uint32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_003acce8");
extern "C" uint32_t Auto_003acce8(uint32_t arg0, uint32_t arg1, int32_t arg2) {
uint32_t idx = arg0;
uint32_t a1 = arg1;
int32_t a2 = arg2;
void* t = FUN_003ad9d8();
FUN_001076a8();
if (*reinterpret_cast<void**>(DAT_003acd68) != 0) {
    int32_t val = DAT_003acd6c[idx];
    if (val == -1 || val == a2) {
        uint32_t r = FUN_003abf74(idx);
        uint32_t res = FUN_0049fca4(*reinterpret_cast<void**>(DAT_003acd70), r, a1);
        FUN_00107730(t);
        return res;
    }
}
FUN_00107730(t);
return 0;
}
