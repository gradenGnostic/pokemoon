// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0017c144(const void* arg0);
void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern "C" bool Auto_0024310c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0024310c");
extern "C" bool Auto_0024310c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t value;
if (FUN_0017c144((const void*)arg1) == 0) {
    return false;
}
value = *(uint32_t*)((uint8_t*)arg1 + 0x44);
FUN_002343fc(arg0, (const void*)&value, 4);
return true;
}
