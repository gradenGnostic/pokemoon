// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* PTR_0041287C;
extern "C" uint8_t* Auto_004127c0(uint8_t* arg0) __asm__("Auto_004127c0");
extern "C" uint8_t* Auto_004127c0(uint8_t* arg0) {
if (arg0 == 0) {
    return 0;
}
uint32_t typeId = *PTR_0041287C;
uint8_t* r5;
uint8_t* callThis;
if (*(uint32_t*)(arg0 + 0x1C) != 0u) {
    r5 = *(uint8_t**)(arg0 + 0x10);
    callThis = r5 + 8;
} else {
    r5 = arg0;
    callThis = arg0 + 8;
}
uint8_t* (*vfn)(uint8_t*) = *(uint8_t* (**)(uint8_t*))(*(uint8_t**)callThis + 8);
uint8_t* cur = vfn(callThis);
if (cur == 0) {
    return 0;
}
while (*(uint32_t*)cur != typeId) {
    cur = *(uint8_t**)(cur + 4);
    if (cur == 0) {
        return 0;
    }
}
if (r5 == 0) {
    return 0;
}
return r5;
}
