// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00465d6c(int32_t);
void FUN_004681ac(void*);
extern "C" void Auto_00468a20(void* arg0) __asm__("Auto_00468a20");
extern "C" void Auto_00468a20(void* arg0) {
if (FUN_00465d6c(10) == 0) {
}
*(uint8_t*)((uint8_t*)arg0 + 9) = 10;
FUN_004681ac(arg0);
}
