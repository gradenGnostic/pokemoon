// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t** PTR_003202b8;
uint8_t* FUN_00108304(uint8_t* arg0);
int32_t SVC_18(uint32_t arg0);
void FUN_00107750(void);
extern "C" uint8_t* Auto_00320268() __asm__("Auto_00320268");
extern "C" uint8_t* Auto_00320268() {
uint8_t** p;
uint8_t* r4;
uint8_t* ret;
p = PTR_003202b8;
ret = (uint8_t*)p;
r4 = *p;
if (r4 == 0) {
    return ret;
}
ret = *(uint8_t**)(r4 + 0x60);
if (ret != 0) {
    ret = FUN_00108304(ret + 0x38);
}
r4 = *(uint8_t**)(r4 + 0x14);
if (r4 == 0) {
    return ret;
}
if (((uint32_t)SVC_18(*(uint32_t*)(r4 + 0x2c))) >> 31) {
    FUN_00107750();
}
return FUN_00108304(r4 + 0x50);
}
