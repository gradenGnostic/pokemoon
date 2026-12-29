// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00497524(void* arg0, void* arg1);
int32_t FUN_004977ac(void* arg0, uint32_t arg1);
extern "C" int32_t Auto_004a4d98(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_004a4d98");
extern "C" int32_t Auto_004a4d98(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 8) != 0) {
    if (*(void**)(self + 4) == 0) return 0;
    if (FUN_00497524(arg1, self + 4) == 0) return 0;
}
void* local = *(void**)(self + 4);
return FUN_004977ac(&local, arg2);
}
