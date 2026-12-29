// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0031B6E4(void* arg0);
uint32_t sub_00492614(void* arg0, uint32_t arg1);
uint32_t sub_00492588(void* arg0, uint32_t arg1);
uint32_t sub_00490A14(void* arg0);
uint32_t sub_00491F88(void* arg0);
uint32_t sub_00491EF8(void* arg0);
void sub_003158A4(uint32_t arg0, uint32_t arg1);
uint32_t sub_0031587C(uint32_t arg0);
uint32_t sub_0031B654(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void* Auto_0031a594(void* arg0) __asm__("Auto_0031a594");
extern "C" void* Auto_0031a594(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v6 = sub_0031B6E4(self);
uint32_t v8 = sub_00492614(self, 5);
uint32_t v7 = sub_00492588(self, 5);
void* obj = *(void**)(self + 0xC);
uint32_t v5 = sub_00490A14(obj) & 0xFFU;
uint32_t sb = sub_00491F88(obj);
uint32_t v1 = sub_00491EF8(obj);
sub_003158A4(sb, v1);
uint32_t v3 = sub_0031587C(3);
sub_0031B654(v6 & 0xFFU, (uint16_t)v3, (uint16_t)v8, (uint16_t)v7, v5);
return *(void**)(self + 0xC);
}
