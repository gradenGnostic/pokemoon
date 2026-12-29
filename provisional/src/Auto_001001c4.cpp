// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002fe2b6(const void* arg0, void* arg1, void* arg2, void* arg3);
void FUN_002fe2dc(int32_t arg0, void* arg1);
extern uint8_t DAT_001001d6_base;
extern "C" int32_t Auto_001001c4(void* arg0, uint32_t arg1, const void* arg2, void* arg3) __asm__("__c89vsnprintf");
extern "C" int32_t Auto_001001c4(void* arg0, uint32_t arg1, const void* arg2, void* arg3) {
uintptr_t local[2];
local[0] = (uintptr_t)arg0;
if (arg1 != 0) {
  local[1] = (uintptr_t)arg0 + (uintptr_t)arg1 - 1;
} else {
  local[1] = (uintptr_t)arg0;
}
int32_t result = FUN_002fe2b6(arg2, (void*)local, arg3, (void*)&DAT_001001d6_base);
if (arg1 != 0) {
  FUN_002fe2dc(0, (void*)local);
}
return result;
}
