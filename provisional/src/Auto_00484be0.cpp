// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00250a58(void* arg0, void* arg1, uint32_t arg2);
void FUN_00484894(void* arg0);
extern uint32_t DAT_00484c14;
extern "C" void Auto_00484be0(const void* arg0) __asm__("Auto_00484be0");
extern "C" void Auto_00484be0(const void* arg0) {
uint8_t local[12];
void* r0 = FUN_00250a58((void*)local, *(void**)((const uint8_t*)arg0 + 4), 0);
*(uint32_t*)r0 = DAT_00484c14;
FUN_00484894((void*)local);
}
