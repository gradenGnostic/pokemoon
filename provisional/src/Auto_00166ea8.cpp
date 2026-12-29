// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016b794(void);
int32_t FUN_0016abac(void* arg0, void* arg1);
extern "C" int32_t Auto_00166ea8(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00166ea8");
extern "C" int32_t Auto_00166ea8(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t local0 = FUN_0016b794();
return FUN_0016abac(&local0, arg0);
}
