// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003F0BB8(void* arg0);
void* FUN_00105500(void* arg0, void* arg1);
void* FUN_00428FD0(void* arg0, void* arg1);
void* FUN_003F0A54(void* arg0, void* arg1);
extern void* DAT_0042856C;
extern "C" void* Auto_00428524(void* arg0, void* arg1) __asm__("Auto_00428524");
extern "C" void* Auto_00428524(void* arg0, void* arg1) {
void* r4 = *(void**)((uint8_t*)arg0 + 0x20);
void* r1v = FUN_003F0BB8(r4);
void* r5 = FUN_00105500(DAT_0042856C, r1v);
void* r1out;
if (r5 != 0) {
    r1v = FUN_003F0BB8(r4);
    r1out = FUN_00428FD0(r5, r1v);
} else {
    r1out = r5;
}
return FUN_003F0A54(r4, r1out);
}
