// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00314300;
extern uint8_t DAT_00314304[];
void* FUN_001089d0(void* arg0, uint32_t arg1);
void FUN_00108b84(void* arg0, void* arg1, uint32_t arg2);
void* FUN_00313eac(void* arg0);
void* FUN_00318d3c(void* arg0);
void* FUN_0031cf30(void* arg0);
void* FUN_00317d14(void* arg0);
void FUN_0031c9ac(uint32_t arg0);
void FUN_00316afc(void* arg0);
void FUN_00314384(void* arg0);
void FUN_0031e0f4(void* arg0);
extern "C" void* Auto_00314284(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00314284");
extern "C" void* Auto_00314284(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
*(uint32_t*)arg0 = DAT_00314300;
{
    void* r = FUN_001089d0(arg1, 0x70);
    *(void**)DAT_00314304 = r;
    FUN_00108b84(r, arg3, 0x70);
    *(uint32_t*)(DAT_00314304 + 4) = arg2;
}
{
    void* t = FUN_00313eac(arg1);
    t = FUN_00318d3c(t);
    t = FUN_0031cf30(t);
    (void)FUN_00317d14(t);
}
FUN_0031c9ac(*(uint32_t*)((uint8_t*)arg3 + 0x5c));
FUN_00316afc(arg1);
FUN_00314384(arg1);
FUN_0031e0f4(arg1);
return arg0;
}
