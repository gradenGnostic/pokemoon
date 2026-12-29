// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003021A0;
extern void* PTR_003021A4;
extern void* PTR_003021A8;
void FUN_00302900(void);
int32_t FUN_00302988(void* arg0);
void* FUN_00302204(void* arg0, uint32_t arg1);
void* FUN_0030299c(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_00302164(void* arg0, int32_t arg1) __asm__("Auto_00302164");
extern "C" void* Auto_00302164(void* arg0, int32_t arg1) {
uint8_t* g = PTR_003021A0;
if (*(int32_t*)(g + 0x10) == 0) {
    FUN_00302900();
}
if (((*(uint32_t*)g) & 1) == 0) {
    if (FUN_00302988((void*)g) != 0) {
        void* r = FUN_00302204((void*)(g + 4), *(uint32_t*)(g + 8));
        FUN_0030299c(r, PTR_003021A8, PTR_003021A4);
    }
}
return (void*)(g + 4);
}
