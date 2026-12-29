// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003F446C;
extern uint32_t* PTR_003F4470;
extern uint32_t FUN_00478AD4(void*);
extern uint32_t FUN_00478C8C(void*);
extern uint32_t FUN_00478CFC(void*);
extern "C" uint32_t Auto_003f43b4(void* arg0, void* arg1, void* arg2) __asm__("Auto_003f43b4");
extern "C" uint32_t Auto_003f43b4(void* arg0, void* arg1, void* arg2) {
uint32_t v7 = FUN_00478AD4(PTR_003F446C);
uint32_t vsb = FUN_00478C8C(PTR_003F446C);
uint32_t v8 = FUN_00478CFC(PTR_003F446C);
if (v7 >= 0x19) {
}
if (vsb >= 0x3D) {
}
if (v8 >= 0x3D) {
}
*(uint8_t*)arg0 = (uint8_t)FUN_00478AD4(PTR_003F446C);
*(uint8_t*)arg1 = (uint8_t)FUN_00478C8C(PTR_003F446C);
*(uint8_t*)arg2 = (uint8_t)FUN_00478CFC(PTR_003F446C);
return *PTR_003F4470;
}
