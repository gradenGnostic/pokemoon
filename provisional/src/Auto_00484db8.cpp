// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00250a8c(void* arg0, void* arg1);
void FUN_004848b4(void* arg0, void* arg1);
void FUN_004b4b10(void* arg0, void* arg1);
void FUN_00250b24(void* arg0);
extern uint32_t DAT_00484e00;
extern "C" void Auto_00484db8(const void* arg0, void* arg1) __asm__("Auto_00484db8");
extern "C" void Auto_00484db8(const void* arg0, void* arg1) {
uint8_t local[0x20];
uint32_t p1 = *(const uint32_t*)((const uint8_t*)arg0 + 4);
void* r0 = FUN_00250a8c((void*)local, (void*)p1);
*(uint32_t*)r0 = DAT_00484e00;
FUN_004848b4((void*)(local + 0x18), (void*)local);
FUN_004b4b10(arg1, (void*)(local + 0x18));
FUN_00250b24((void*)local);
}
