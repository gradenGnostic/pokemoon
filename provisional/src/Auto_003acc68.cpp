// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_003ad9d8(void);
extern void FUN_001076a8(void);
extern void FUN_00107730(uint8_t* arg0);
extern float FUN_0049b974(uint8_t* arg0, uint32_t arg1);
extern uint8_t* g_003ACCA8;
extern "C" float Auto_003acc68(uint32_t arg0) __asm__("Auto_003acc68");
extern "C" float Auto_003acc68(uint32_t arg0) {
uint8_t* lock = FUN_003ad9d8();
FUN_001076a8();
float r = FUN_0049b974(g_003ACCA8, arg0);
FUN_00107730(lock);
return r;
}
