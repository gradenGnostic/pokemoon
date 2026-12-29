// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0027c110(const void*);
extern void FUN_0010820c(uint32_t, uint32_t);
extern void FUN_0027b5fc(const void*, uint8_t*, uint32_t, uint32_t);
extern uint32_t FUN_0027acb8(uint8_t*, uint8_t*, uint32_t, uint32_t*, uint32_t, uint32_t, uint32_t);
extern const void* DAT_00286aac;
extern uint32_t DAT_00286ab0;
extern uint32_t DAT_00286ab4[1];
extern uint32_t DAT_00286ab8[2];
extern "C" uint32_t Auto_00286a2c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00286a2c");
extern "C" uint32_t Auto_00286a2c(uint8_t* arg0, uint8_t* arg1) {
uint32_t local4 = 0u;
uint32_t local10 = 0u;
uint32_t r0;

r0 = FUN_0027c110(DAT_00286aac);
if (((int32_t)r0 < 0) && (r0 != DAT_00286ab0)) {
    FUN_0010820c(r0, DAT_00286ab0);
}
FUN_0027b5fc(DAT_00286aac, arg1, 0xF80u, DAT_00286ab4[0]);
r0 = FUN_0027acb8((uint8_t*)&local10, arg1, 0xF80u, &local4, 0u, DAT_00286ab8[0], DAT_00286ab8[1]);
*arg0 = (uint8_t)r0;
return r0;
}
