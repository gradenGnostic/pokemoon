// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_0016a22c;
void FUN_00105b38(uint32_t, void*, uint32_t);
uint32_t FUN_0016b6e4(uint32_t*, uint32_t);
extern "C" void Auto_0016a1f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016a1f4");
extern "C" void Auto_0016a1f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* field = (uint32_t*)((uint8_t*)arg0 + 4);
if (*field == 0) {
    FUN_00105b38(DAT_0016a22c, (void*)(uintptr_t)0x0016A214, arg2);
}
uint32_t local = *field;
FUN_0016b6e4(&local, arg1);
(void)arg3;
}
