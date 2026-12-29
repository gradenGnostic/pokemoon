// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern double DAT_004b5cf8;
extern void* FUN_00100f48(void);
extern void FUN_003003c8(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00100f52(void* arg0);
extern "C" double Auto_004b5cb8(uint32_t arg0) __asm__("Auto_004b5cb8");
extern "C" double Auto_004b5cb8(uint32_t arg0) {
double local = DAT_004b5cf8;
void* s = FUN_00100f48();
FUN_003003c8(&local, arg0, 0);
FUN_00100f52(s);
return local;
}
