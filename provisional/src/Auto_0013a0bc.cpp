// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68();
int32_t FUN_0013ccf4(uint32_t*,uint32_t*,uint32_t*);
void FUN_00140938(void*);
extern "C" int32_t Auto_0013a0bc(uint32_t* arg0) __asm__("Auto_0013a0bc");
extern "C" int32_t Auto_0013a0bc(uint32_t* arg0) {
FUN_00148b68();
uintptr_t base = *reinterpret_cast<uintptr_t*>(0x0013A124ULL);
if (FUN_0013ccf4(reinterpret_cast<uint32_t*>(base + 0x50), reinterpret_cast<uint32_t*>(base + 0x7c), reinterpret_cast<uint32_t*>(base + 0x6c))) {
  if (arg0) *arg0 = *reinterpret_cast<uint32_t*>(base + 0x6c);
  return 1;
}
FUN_00148b68();
uintptr_t base2 = *reinterpret_cast<uintptr_t*>(0x0013A128ULL);
void* p = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(base2 + 4));
if (p) {
  FUN_00140938(p);
  *reinterpret_cast<uint32_t*>(base2 + 4) = 0;
}
return 0;
}
