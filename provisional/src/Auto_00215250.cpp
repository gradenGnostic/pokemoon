// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00215284;
void FUN_00190d74(void* arg0);
void* FUN_00236f84(void* arg0);
void* FUN_00244714(void* arg0);
extern "C" void* Auto_00215250(void* arg0) __asm__("Auto_00215250");
extern "C" void* Auto_00215250(void* arg0) {
*(uint32_t*)arg0 = DAT_00215284;
FUN_00190d74(*(void**)((uint8_t*)arg0 + 0x4c));
FUN_00190d74(*(void**)((uint8_t*)arg0 + 0x40));
uint8_t* tmp = (uint8_t*)FUN_00236f84((uint8_t*)arg0 + 0x38);
return FUN_00244714(tmp - 0x38);
}
