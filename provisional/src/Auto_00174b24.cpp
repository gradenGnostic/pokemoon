// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t unk_00174B4C;
void FUN_00175600(void* arg0, uint32_t arg1, void* arg2);
extern "C" void Auto_00174b24(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00174b24");
extern "C" void Auto_00174b24(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t vals[2];
vals[0] = arg1;
vals[1] = arg2;
FUN_00175600(arg0 + 0x18, unk_00174B4C, vals);
}
