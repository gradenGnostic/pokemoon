// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016f060(int32_t);
void FUN_0016fc34(int32_t);
int32_t FUN_svc_0x24(uint32_t, uint32_t*, uint32_t, uint32_t);
void FUN_00107750(int32_t);
int32_t FUN_svc_0x19(uint32_t);
void FUN_0016f780(void);
int32_t FUN_0016f3e0(int32_t, int32_t, uint32_t*, uint32_t*);
void FUN_0016f7ec(uint32_t*);
extern int32_t DAT_003f6978;
extern int32_t DAT_003f697c;
extern int32_t DAT_003f6980;
extern int32_t DAT_003f6984;
extern int32_t DAT_003f6988;
extern "C" int32_t Auto_003f680c(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003f680c");
extern "C" int32_t Auto_003f680c(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
int32_t local0 = FUN_0016f060(arg2); FUN_0016fc34(1); uint32_t local8 = 0xFFFFFFFFu; uint32_t local12 = 0; uint32_t r5 = 0; int32_t status = FUN_svc_0x24(*(uint32_t*)(arg0 + 0x38), &local8, arg4, arg5); if (status < 0) FUN_00107750(status); if (DAT_003f6978 == (status << 22)) { int32_t r0 = *(int32_t*)(arg0 + 0x60) + 1; if (r0 > 10) { r5 = 1; *(int32_t*)(arg0 + 0x60) = 0; } else *(int32_t*)(arg0 + 0x60) = r0; if (r0 <= 10) { int32_t s = FUN_svc_0x19(*(uint32_t*)(arg0 + 0x38)); if (s < 0) FUN_00107750(s); FUN_0016f780(); return 0; } } int32_t r7 = DAT_003f697c; int32_t sb = DAT_003f6980; int32_t sl = DAT_003f6984; int32_t r6v = sb - (r7 >> 27); int32_t fp = r6v - 19; for (;;) { int32_t s = FUN_svc_0x19(*(uint32_t*)(arg0 + 0x38)); if (s < 0) FUN_00107750(s); int32_t st = FUN_0016f3e0(*(int32_t*)(arg0 + 0x50), local0, &local12, &local8); if (st < 0) { if (st == r6v) local12 = 0; else if (st == r7) FUN_0016f7ec(&local8); else if (st != sb && st != sl && st != fp && st != DAT_003f6988) break; } if ((int32_t)local8 <= 0) break; } if (r5 != 0) { int32_t s = FUN_svc_0x19(*(uint32_t*)(arg0 + 0x38)); if (s < 0) FUN_00107750(s); FUN_0016f780(); } return *(int32_t*)(arg0 + 0x50);
}
