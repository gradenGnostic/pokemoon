// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00357da4(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint8_t* Auto_004b4a00(uint32_t arg0, uint8_t* arg1) __asm__("_ZnwjPN4gfl24heap11CtrHeapBaseEi");
extern "C" uint8_t* Auto_004b4a00(uint32_t arg0, uint8_t* arg1) {
uint8_t* vtable = *(uint8_t**)arg1;
uint32_t entry = *(uint32_t*)(vtable + 0x1C);
uint32_t v = ((uint32_t (*)(uint8_t*))entry)(arg1);
uint8_t* r = FUN_00357da4(arg1, arg0, 0u - v);
if (r == 0) {
    FUN_001074bc(0u, 0u, 0u);
}
return r;
}
