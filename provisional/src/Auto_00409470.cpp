// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_00408b8c(uint32_t* arg0);
void FUN_00263a38(void);
void FUN_00263840(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00262d70(uint32_t* arg0, uint32_t arg1);
extern uint32_t DAT_00409518;
extern uint32_t* DAT_0040951c;
extern "C" void Auto_00409470(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00409470");
extern "C" void Auto_00409470(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp;
uint32_t i;

tmp = 0;
if (FUN_00408b8c(arg1) != 0) {
  FUN_00263a38();
  FUN_00263840(*(uint32_t*)(arg0 + 0x2c), *(uint32_t*)(arg0 + 0x30), (uint32_t)*(uint16_t*)(arg0 + 0x34), 0);
}

if (*arg1 == DAT_00409518) {
  FUN_00262d70(&tmp, 0x71);
} else {
  FUN_00262d70(&tmp, 0x5f);
}

for (i = 0; i < 0x10; i++) {
  uintptr_t obj = *(uintptr_t*)(arg0 + 0x4a4 + i * 4);
  if (obj != 0) {
    uintptr_t vtable = *(uintptr_t*)obj;
    ((void (*)(uintptr_t, uint32_t, uint32_t))*(uintptr_t*)(vtable + 0x20))(obj, *DAT_0040951c, tmp);
  }
}
}
