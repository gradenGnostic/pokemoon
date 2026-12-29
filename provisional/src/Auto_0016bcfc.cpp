// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0016a578(void*, int32_t, int32_t, int32_t, uint32_t, int32_t, void*);
extern int32_t FUN_001697c8(int32_t, void*, int32_t, int32_t);
extern void FUN_00105b38(int32_t, int32_t, int32_t);
extern "C" int32_t Auto_0016bcfc(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_0016bcfc");
extern "C" int32_t Auto_0016bcfc(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, int32_t arg5) {
void* local_c = (void*)0;
void* local_10 = (void*)0;
void* local_14 = (void*)0;
void* local_18 = (void*)0;
(void)local_14;
(void)local_18;
int32_t r = FUN_0016a578(&local_c, arg1, arg2, arg3, arg4, arg5, &local_10);
void* obj;
if (r >= 0) {
  obj = local_c;
  r = 0;
} else {
  obj = local_c;
}
if (r < 0) {
  FUN_00105b38(r, 0, (int32_t)((uint32_t)r >> 31));
}
int32_t r2 = FUN_001697c8(arg0, obj, 0, 0);
if (r2 < 0) {
  (*(void (**)(void*))(*(uintptr_t*)obj + 0x30))(obj);
  FUN_00105b38(r2, 0, (int32_t)((uint32_t)r2 >> 31));
}
return 0;
}
