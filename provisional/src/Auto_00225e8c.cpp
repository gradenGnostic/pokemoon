// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00225edc;
extern "C" void Auto_00225e8c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) __asm__("Auto_00225e8c");
extern "C" void Auto_00225e8c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) {
uint8_t* o=reinterpret_cast<uint8_t*>(arg0); *reinterpret_cast<uint32_t*>(o+0x04)=arg1; *reinterpret_cast<uint32_t*>(o+0x00)=DAT_00225edc; *reinterpret_cast<uint32_t*>(o+0x08)=arg2; *reinterpret_cast<uint32_t*>(o+0x0C)=arg3; *reinterpret_cast<uint32_t*>(o+0x10)=arg4; *reinterpret_cast<uint32_t*>(o+0x14)=arg5; *reinterpret_cast<uint32_t*>(o+0x18)=arg6; *reinterpret_cast<uint32_t*>(o+0x1C)=arg7; *reinterpret_cast<uint32_t*>(o+0x20)=arg8; *reinterpret_cast<uint32_t*>(o+0x24)=arg9; *reinterpret_cast<uint32_t*>(o+0x28)=0; *reinterpret_cast<uint32_t*>(o+0x2C)=0; *reinterpret_cast<uint32_t*>(o+0x30)=0; *reinterpret_cast<uint32_t*>(o+0x34)=0; *reinterpret_cast<uint32_t*>(o+0x38)=0; *reinterpret_cast<uint32_t*>(o+0x3C)=0; *reinterpret_cast<uint32_t*>(o+0x40)=0; *reinterpret_cast<uint8_t*>(o+0x44)=0;
}
