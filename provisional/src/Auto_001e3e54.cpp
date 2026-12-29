// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t DAT_001E3E88[];
uint32_t FUN_00100ea4(const void*);
void FUN_00100d0c(void*, const void*);
extern "C" bool Auto_001e3e54(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_001e3e54");
extern "C" bool Auto_001e3e54(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
(void)arg0;
(void)arg1;
if (FUN_00100ea4(DAT_001E3E88) >= arg3) return false;
FUN_00100d0c(arg2, DAT_001E3E88);
return true;
}
