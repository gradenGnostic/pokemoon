// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00491F88(void* arg0);
uint32_t sub_00491EF8(void* arg0);
void sub_00315D20(uint32_t arg0, uint32_t arg1);
uint32_t sub_0031629C(uint32_t arg0);
uint32_t sub_00315868(uint32_t arg0);
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_00316440(uint32_t arg0);
uint32_t sub_00315854(uint32_t arg0);
void sub_0031BD04(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_0031AEA0(void* arg0, uint32_t arg1);
uint32_t sub_00491010(void* arg0);
uint32_t sub_00491F28(void* arg0);
uint32_t sub_0031B258(uint32_t arg0);
void sub_0031BB4C(void* arg0, uint32_t arg1);
extern "C" void Auto_0031d72c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam6EvolveE6MonsNoj");
extern "C" void Auto_0031d72c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
void* core = *(void**)(self + 0xC);
uint32_t cur0 = sub_00491F88(core);
uint32_t cur1 = sub_00491EF8(core);
sub_00315D20(cur0, cur1);
uint32_t evoType = sub_0031629C((uint32_t)(uint8_t)arg2);
uint32_t check = sub_00315868((uint32_t)(uint8_t)arg2);
if (check != arg1) {
    sub_001074BC(0, 0, 0);
}
uint32_t flag = sub_00316440((uint32_t)(uint8_t)arg2);
if (flag != 0) {
    cur1 = sub_00315854((uint32_t)(uint8_t)arg2);
}
if (evoType == 0x22u) {
    sub_0031BD04(arg0, arg1, (uint32_t)(uint8_t)(cur1 + 1u));
} else {
    sub_0031BD04(arg0, arg1, cur1);
    if (evoType == 6u || evoType == 0x13u || evoType == 0x14u) {
        sub_0031AEA0(*(void**)(self + 0xC), 0);
    }
}
core = *(void**)(self + 0xC);
uint32_t v = sub_00491010(core);
if (arg1 == 0x305u && v == 0xE1u) {
    uint16_t w = (uint16_t)sub_00491F28(*(void**)(self + 0xC));
    uint32_t r = sub_0031B258((uint32_t)w);
    sub_0031BB4C(arg0, r);
}
}
