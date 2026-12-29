// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_002620cc(int32_t arg0, int32_t arg1, int32_t arg2);
extern "C" int32_t Auto_002620b8(int32_t arg0, int16_t arg1, int16_t arg2) __asm__("Auto_002620b8");
extern "C" int32_t Auto_002620b8(int32_t arg0, int16_t arg1, int16_t arg2) {
return fn_002620cc((int32_t)(int16_t)arg1, (int32_t)(int16_t)arg2, arg0);
}
