// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0031A3B0(void* arg0);
void sub_0031A338(void* arg0);
void* sub_00491584(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00490a40(void* arg0, uint32_t arg1) __asm__("_ZNK3pml8pokepara9CoreParam10HaveRibbonEj");
extern "C" uint32_t Auto_00490a40(void* arg0, uint32_t arg1) {
void* v6 = *(void**)((uint8_t*)arg0 + 0xC);
uint32_t v4 = arg1;
uint32_t result = 0;
sub_0031A3B0(v6);
if (v4 <= 0x1Fu) {
    uint32_t mask = (uint32_t)1u << v4;
    uint8_t* p = (uint8_t*)sub_00491584(v6, 0);
    if ((*(uint32_t*)(p + 0x28) & mask) != 0) {
        result = 1;
    } else {
        result = 0;
    }
} else if (v4 <= 0x3Fu) {
    uint32_t mask = (uint32_t)1u << (v4 - 0x20u);
    uint8_t* p = (uint8_t*)sub_00491584(v6, 0);
    if ((*(uint32_t*)(p + 0x2C) & mask) != 0) {
        result = 1;
    } else {
        result = 0;
    }
} else {
    result = 0;
}
sub_0031A338(v6);
return result;
}
