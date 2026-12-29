// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003163DC;
uint32_t FUN_00491f88(uint32_t arg0);
uint32_t FUN_00491ef8(uint32_t arg0);
void FUN_003158a4(uint32_t arg0, uint32_t arg1);
bool FUN_0048f064(uint32_t arg0, uint32_t arg1);
extern "C" bool Auto_00316394(void* arg0, uint32_t arg1) __asm__("Auto_00316394");
extern "C" bool Auto_00316394(void* arg0, uint32_t arg1) {
uint32_t v0 = *(uint32_t*)((uint8_t*)arg0 + 0xC);
uint32_t v6 = FUN_00491f88(v0);
uint32_t v1 = FUN_00491ef8(*(uint32_t*)((uint8_t*)arg0 + 0xC));
FUN_003158a4(v6, v1);
return FUN_0048f064(*(uint32_t*)((uint8_t*)PTR_003163DC + 0xC), (uint16_t)arg1);
}
