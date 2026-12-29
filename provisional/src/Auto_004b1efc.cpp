// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003d97dc(void*);
extern void* FUN_00357708(void);
extern void FUN_003f84e0(void*, uint32_t, uint32_t);
extern void FUN_01082c4(void*, uint32_t);
extern void* DAT_004b1f64;
extern "C" uint32_t Auto_004b1efc(void* arg0) __asm__("Auto_004b1efc");
extern "C" uint32_t Auto_004b1efc(void* arg0) {
void* base = (void*)((uint8_t*)arg0 - 4);
while (1) {
  void* ptr = *(void**)((uint8_t*)base + 0xb5c);
  if (ptr == 0) return 1;
  if (*(int8_t*)((uint8_t*)ptr + 5) == 0) return 1;
  if (ptr != 0) FUN_003d97dc(ptr);
  void* x = FUN_00357708();
  FUN_003f84e0(x, 0x1e, 0);
  FUN_01082c4(DAT_004b1f64, 0);
}
}
