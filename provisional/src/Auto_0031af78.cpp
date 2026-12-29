// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void* arg0);
uint32_t FUN_003011f8(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint8_t* FUN_00491584(void* arg0, uint32_t arg1);
void* FUN_0031a338(void* arg0);
extern "C" void* Auto_0031af78(void* arg0, uint32_t arg1) __asm__("Auto_0031af78");
extern "C" void* Auto_0031af78(void* arg0, uint32_t arg1) {
void* l_base = (void*)(*(uint32_t*)((uint8_t*)arg0 + 0x0C));
FUN_0031a3b0(l_base);
if (arg1 <= 0x1FU) {
    uint32_t l_mask = FUN_003011f8(1U, 0U, arg1);
    uint8_t* l_ptr = FUN_00491584(l_base, 1U);
    *(uint32_t*)(l_ptr + 0x28) = *(uint32_t*)(l_ptr + 0x28) | l_mask;
} else if (arg1 <= 0x3FU) {
    uint32_t l_mask = FUN_003011f8(1U, 0U, arg1 - 0x20U);
    uint8_t* l_ptr = FUN_00491584(l_base, 1U);
    *(uint32_t*)(l_ptr + 0x2C) = *(uint32_t*)(l_ptr + 0x2C) | l_mask;
}
return FUN_0031a338(l_base);
}
