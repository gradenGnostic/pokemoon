// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00170690;
extern int32_t FUN_00108a20(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5);
extern void FUN_00108bf8(void* arg0);
extern int32_t FUN_00108448(void* arg0);
extern "C" int32_t Auto_0017059c(int32_t* arg0) __asm__("Auto_0017059c");
extern "C" int32_t Auto_0017059c(int32_t* arg0) {
int32_t state = *arg0;
if (state == -2) {
  return FUN_00108a20(DAT_00170690, (void*)arg0, 0u, (int32_t)-1, 0u, 0u);
}
if (state == -1) {
  return FUN_00108a20(DAT_00170690, (void*)arg0, 0u, 1, 0u, 0u);
}
if (state == 0) {
  __atomic_store_n(arg0, (int32_t)-1, __ATOMIC_SEQ_CST);
  return (int32_t)-1;
}
if (state != 1) {
  return state;
}
{
  int32_t* p = arg0 + 1;
  FUN_00108bf8((void*)p);
  __atomic_store_n(arg0, (int32_t)-2, __ATOMIC_SEQ_CST);
  FUN_00108a20(DAT_00170690, (void*)arg0, 0u, (int32_t)-1, 0u, 0u);
  return FUN_00108448((void*)p);
}
}
