// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_003998f4(void* arg0);
void FUN_0049ee00(void* arg0, void* arg1);
extern "C" void Auto_00445c44(void* arg0) __asm__("Auto_00445c44");
extern "C" void Auto_00445c44(void* arg0) {
uint8_t tmp[0x28];
uint8_t* p = (uint8_t*)arg0 + 4;
FUN_002fe954(p, 0x7cu);
*(uint16_t*)(p + 0x74) = 0xFFFFu;
FUN_003998f4(tmp);
FUN_0049ee00(tmp, p);
FUN_0049ee00(tmp, p + 0x48);
FUN_0049ee00(tmp, p + 0x24);
}
