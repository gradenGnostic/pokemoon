// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_004c9420;
extern uint8_t* DAT_004c942c;
extern uint32_t DAT_004c9428;
extern uint32_t DAT_004c9424;
void FUN_00106398(void* arg0);
void FUN_0030299c(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_002fdfbc(void* arg0, void* arg1);
void* FUN_00325430(void* arg0);
void* FUN_003276fc(void* arg0);
extern "C" void Auto_004c93b8() __asm__("Auto_004c93b8");
extern "C" void Auto_004c93b8() {
uint8_t* p = DAT_004c9420;
*(uint32_t*)p = 0;
FUN_00106398((void*)p);
uint8_t* q = p - 0x18;
*(uint32_t*)q = 0;
*(uint32_t*)(q + 8) = 0xFFFFFFFFu;
*(uint32_t*)(q + 4) = 0;
uint8_t* r = DAT_004c942c;
*(uint32_t*)r = 0;
*(uint32_t*)(r + 8) = 0xFFFFFFFFu;
*(uint32_t*)(r + 4) = 0;
FUN_0030299c((void*)r, DAT_004c9428, DAT_004c9424);
}
