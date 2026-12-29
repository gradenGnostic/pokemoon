// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00103af4[];
uint32_t FUN_00103014(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3);
uint32_t FUN_00301924(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3);
uint32_t FUN_00301170(uint8_t* arg0);
uint8_t* FUN_00301888(uint32_t arg0);
uint8_t* FUN_00301b1c(uint8_t* arg0, uint8_t* arg1);
uint8_t* FUN_00100ed8(uint8_t* arg0, uint8_t* arg1);
void FUN_00357cd8(uint8_t* arg0);
extern "C" uint32_t Auto_00103a70(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00103a70");
extern "C" uint32_t Auto_00103a70(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t* r4 = (uint8_t*)(uintptr_t)FUN_00103014(0, 0, arg1, arg2);
if (r4 == 0) {
uint32_t idx = arg1;
if ((int32_t)idx < 0 || idx >= 0x17) idx = 0;
uint32_t entry = *(uint32_t*)(DAT_00103af4 + idx * 4);
r4 = (uint8_t*)(uintptr_t)FUN_00301924(0, 0, entry, arg2);
}
uint8_t* cur = *(uint8_t**)(arg0 + 4);
if (cur != 0) {
uint32_t len1 = FUN_00301170(cur);
uint32_t len2 = FUN_00301170(r4);
uint8_t* buf = FUN_00301888(len1 + len2 + 1);
FUN_00301b1c(buf, cur);
uint8_t* res = FUN_00100ed8(buf, r4);
FUN_00357cd8(cur);
FUN_00357cd8(r4);
r4 = res;
}
*(uint8_t**)(arg0 + 4) = r4;
return (uint32_t)(uintptr_t)r4;
}
