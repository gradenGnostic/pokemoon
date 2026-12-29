// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003b9610(uint8_t* arg0);
void FUN_003bc400(void* arg0, uint32_t arg1);
uint32_t FUN_003bad40(uint8_t* arg0);
void FUN_003bc434(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_004a16c4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004a16c4");
extern "C" uint32_t Auto_004a16c4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = 0;
uint32_t v;
v = FUN_003b9610(arg0 + 4);
FUN_003bc400((void*)&local, v - 1);
v = FUN_003bad40(arg0 + 0x0c);
FUN_003bc434((void*)&local, v - 100);
return local;
}
