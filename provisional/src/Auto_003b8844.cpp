// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003B8930;
extern void* PTR_003B8934;
extern uint8_t* PTR_003B8938;
extern void* PTR_003B893C;
extern uint8_t* PTR_003B8940;
extern void** PTR_003B8944;
extern void* PTR_003B8948;
extern uint8_t* PTR_003B894C;
extern uint8_t* PTR_003B8950;
extern void** PTR_003B8954;
extern void* PTR_003B8958;
void FUN_00100d0c(void*, void*);
void FUN_00100d4e(void*, void*);
uint32_t FUN_003b99ec(void);
uint32_t FUN_003b8a0c(void);
extern "C" void* Auto_003b8844(int32_t arg0) __asm__("Auto_003b8844");
extern "C" void* Auto_003b8844(int32_t arg0) {
uint8_t* base = PTR_003B8930;
if (base[9] == 0) {
  if (base[1] == 0) {
    FUN_00100d0c(PTR_003B8938, *(void**)PTR_003B8934);
    FUN_00100d4e(PTR_003B8938, PTR_003B893C);
    base[1] = 1;
  }
  FUN_00100d0c(PTR_003B8938 + 0x2a4, PTR_003B8938);
  uint32_t v0 = FUN_003b99ec();
  FUN_00100d0c(PTR_003B8940 + v0 * 2u, *PTR_003B8944);
  if (base[2] == 0) {
    FUN_00100d0c(PTR_003B894C, *(void**)PTR_003B8948);
    FUN_00100d4e(PTR_003B894C, PTR_003B893C);
    base[2] = 1;
  }
  FUN_00100d0c(PTR_003B8950, PTR_003B894C);
  uint32_t v1 = FUN_003b8a0c();
  FUN_00100d0c(PTR_003B8950 + v1 * 2u, *PTR_003B8954);
  base[9] = 1;
}
if (arg0 == 0) return (void*)PTR_003B8940;
if (arg0 == 1) return (void*)PTR_003B8950;
return PTR_003B8958;
}
