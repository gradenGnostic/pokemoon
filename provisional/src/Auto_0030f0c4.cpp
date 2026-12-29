// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00337070(uint8_t* arg0);
extern uint32_t DAT_0030f10c;
uint8_t* FUN_00105500(uint32_t arg0, uint32_t arg1);
uint8_t* FUN_0010f1ac(uint8_t* arg0, uint8_t* arg1);
extern "C" uint8_t* Auto_0030f0c4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0030f0c4");
extern "C" uint8_t* Auto_0030f0c4(uint8_t* arg0, uint8_t* arg1) {
uint8_t* r = FUN_00337070(arg0);
*(uint32_t*)r = DAT_0030f10c;
*(uint8_t**)(r + 0x80) = 0;
*(uint8_t**)(r + 0x84) = 0;
uint8_t* obj = FUN_00105500(0xdc, *(uint32_t*)(arg1 + 8));
if (obj != 0) {
    obj = FUN_0010f1ac(obj, arg1);
}
*(uint8_t**)(r + 0x80) = obj;
return r;
}
