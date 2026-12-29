// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(uint8_t* arg0);
uint8_t* FUN_00105500(uint32_t arg0, uint32_t arg1);
uint8_t* FUN_003f467c(uint8_t* arg0, uint32_t arg1);
void FUN_0010f624(uint8_t* arg0);
void FUN_003f0c08(uint8_t* arg0, uint8_t* arg1);
void FUN_0010f7bc(uint8_t* arg0, uint8_t* arg1);
extern uint32_t DAT_003945F8;
extern float DAT_003945FC;
extern "C" uint32_t Auto_00394564(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00394564");
extern "C" uint32_t Auto_00394564(uint8_t* arg0, uint8_t* arg1) {
uint8_t* v0;
uint8_t* v1;
v0 = *(uint8_t**)(arg1 + 0x20);
v1 = (uint8_t*)FUN_00105500(0x58, FUN_003f0bb8(v0));
if (v1 != 0) {
    v1 = FUN_003f467c(v1, FUN_003f0bb8(v0));
    *(uint32_t*)v1 = DAT_003945F8;
    *(float*)(v1 + 0x28) = DAT_003945FC;
    *(float*)(v1 + 0x2c) = DAT_003945FC;
    *(float*)(v1 + 0x30) = DAT_003945FC;
    *(float*)(v1 + 0x4c) = DAT_003945FC;
    *(float*)(v1 + 0x50) = DAT_003945FC;
    *(float*)(v1 + 0x54) = DAT_003945FC;
    FUN_0010f624(v1 + 0x18);
}
FUN_003f0c08(v0, v1);
FUN_0010f7bc(v1, arg0);
return 1;
}
