// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
void FUN_00107a18(int32_t, void*);
void FUN_00107e14(void);
int32_t FUN_0027c4dc(void*, void*, int32_t, void*, int32_t, void*);
extern "C" int32_t Auto_0027a4dc(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, int32_t arg4, uint32_t* arg5) __asm__("Auto_0027a4dc");
extern "C" int32_t Auto_0027a4dc(void* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3, int32_t arg4, uint32_t* arg5) {
uint32_t localA = 0;
uint32_t localB = 0;
uint32_t localC;
void* p1 = 0;
int32_t c1 = 0;
void* p2 = 0;
int32_t c2 = 0;
FUN_00107d1c();
if (arg3 != 0) {
 if (arg4 != 0) { p2 = arg3; c2 = arg4; }
 else { p2 = &localB; c2 = 1; }
} else {
 p2 = &localB; c2 = 1;
}
if (arg1 != 0) {
 if (arg2 != 0) { p1 = arg1; c1 = arg2; }
 else { p1 = &localA; c1 = 1; }
} else {
 p1 = &localA; c1 = 1;
}
int32_t result = FUN_0027c4dc(arg0, p1, c1, p2, c2, &localC);
if (result < 0) FUN_00107a18(result, (void*)0x0027A56C);
if (arg3 == 0 || arg4 == 0) localC = 0;
if (arg5 != 0) *arg5 = localC;
FUN_00107e14();
return result;
}
