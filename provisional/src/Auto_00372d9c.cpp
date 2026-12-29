// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00372e28;
extern void FUN_0036e348(void* arg0);
extern void FUN_0036e434(void* arg0);
extern void* FUN_00372f38(void* arg0, int32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, int32_t arg6);
extern void* FUN_00372800(void* arg0);
extern "C" void* Auto_00372d9c(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00372d9c");
extern "C" void* Auto_00372d9c(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
void* lock = PTR_00372e28;
FUN_0036e348(lock);
uint32_t aligned = (arg1 + 3u) & ~3u;
if (aligned <= 0xA4u) {
  FUN_0036e434(lock);
  return (void*)0;
}
void* result = arg0;
if (result != (void*)0) {
  result = FUN_00372f38(result, arg2, 0, arg0, aligned, 1u, arg3);
}
FUN_00372800(result);
FUN_0036e434(lock);
return result;
}
