// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0043e92c;
int32_t FUN_004aaa60(void*, void*);
uintptr_t FUN_004aac98(void*, void*);
extern "C" uint32_t Auto_0043e8c4(int32_t arg0, void* arg1, uint32_t arg2) __asm__("Auto_0043e8c4");
extern "C" uint32_t Auto_0043e8c4(int32_t arg0, void* arg1, uint32_t arg2) {
uintptr_t r4 = (uintptr_t)(uint32_t)arg0;
uint32_t buf[4];
buf[0] = *(uint32_t*)(r4 + 0x2e90 + 0x1c);
buf[1] = arg2;
buf[2] = *(uint32_t*)(r4 + 0x2e90 + 0x20);
buf[3] = *(uint32_t*)(r4 + 0x2e90 + 0x24);
int32_t methodResult = FUN_004aaa60(arg1, (void*)buf);
if (methodResult == 0) {
  ((uint8_t*)(uintptr_t)DAT_0043e92c)[arg0] = 0;
}
return FUN_004aac98(arg1, (void*)(r4 + 0x2e88));
}
