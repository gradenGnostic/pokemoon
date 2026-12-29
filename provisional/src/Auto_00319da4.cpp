// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void *);
uint8_t *FUN_00491688(void *, uint32_t);
void FUN_0031a338(void *);
extern "C" void Auto_00319da4(void* arg0, uint8_t arg1) __asm__("Auto_00319da4");
extern "C" void Auto_00319da4(void* arg0, uint8_t arg1) {
uint8_t *l_ret;
FUN_0031a3b0(arg0);
l_ret = FUN_00491688(arg0, 1);
l_ret[0x1a] = arg1;
FUN_0031a338(arg0);
}
