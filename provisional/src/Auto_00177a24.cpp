// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t G_COUNTER;
void FUN_00178870(int32_t);
int32_t FUN_001784f8(int32_t);
extern "C" int32_t Auto_00177a24(int32_t arg0) __asm__("Auto_00177a24");
extern "C" int32_t Auto_00177a24(int32_t arg0) {
FUN_00178870(arg0);
--G_COUNTER;
int32_t result = FUN_001784f8(arg0 + 0x788);
return result - 0x788;
}
