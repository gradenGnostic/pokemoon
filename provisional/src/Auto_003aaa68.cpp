// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_003aaab0;
extern uint32_t* DAT_003aaab4;
void* FUN_003ad9d8(void);
void FUN_001076a8(void);
void FUN_00107730(void*);
extern "C" void Auto_003aaa68() __asm__("Auto_003aaa68");
extern "C" void Auto_003aaa68() {
void* r4 = FUN_003ad9d8();
FUN_001076a8();
uint32_t* g = DAT_003aaab0;
uint32_t val = 0xffffffffu;
g[0] = val;
g[1] = val;
uint32_t* q = g;
uint32_t r2 = 5;
do {
q[1] = val;
--r2;
q[2] = val;
q += 2;
} while (r2 != 0);
*DAT_003aaab4 = 1;
FUN_00107730(r4);
}
