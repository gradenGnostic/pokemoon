// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void*, void*, uint32_t);
uint32_t FUN_004a16c4(void*);
void FUN_003bc26c(void*, void*, uint32_t);
void FUN_003bc1f0(void*, uint32_t);
extern "C" void Auto_003bc314(void* arg0, uint8_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003bc314");
extern "C" void Auto_003bc314(void* arg0, uint8_t* arg1, int32_t arg2, int32_t arg3) {
FUN_00108b84(arg0, arg1, 0x50u);
if (arg3 != 0) {
    uint32_t tmp = FUN_004a16c4(arg0);
    FUN_003bc26c(arg0, &tmp, (uint32_t)arg3);
} else {
    FUN_003bc1f0(arg0, (uint32_t)(uint16_t)FUN_004a16c4(arg0) + 0x64u);
}
}
