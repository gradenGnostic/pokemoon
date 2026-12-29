// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001461b8(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void FUN_002fe954(void* arg0, int32_t arg1);
extern uint32_t DAT_00140dcc;
extern "C" int32_t Auto_00140d38(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00140d38");
extern "C" int32_t Auto_00140d38(uint32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint32_t v4buf = 0; int32_t result; int32_t i; int32_t j; uint8_t* v4; *arg0 = 0; if (arg1 == 0) { return (int32_t)DAT_00140dcc; } result = FUN_001461b8((void*)&v4buf, 0x154, arg1, 0); if (result != 0) { return result; } v4 = (uint8_t*)(uintptr_t)v4buf; FUN_002fe954((void*)v4, 0x154); *(int32_t*)(v4 + 0) = arg1; i = 0; j = 0; while (i < 12) { int32_t i1 = j; j = j + 1; *(int32_t*)(v4 + (i1 * 24) + 0xc) = arg1; int32_t i2 = j; j = j + 1; *(int32_t*)(v4 + (i2 * 24) + 0xc) = arg1; i = i + 2; } *(int32_t*)(v4 + 0x144) = 1; *arg0 = v4buf; return 0;
}
