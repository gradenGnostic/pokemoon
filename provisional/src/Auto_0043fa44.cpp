// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0043fd64(void* arg0, uint32_t arg1);
extern "C" bool Auto_0043fa44(void* arg0, uint8_t* arg1) __asm__("Auto_0043fa44");
extern "C" bool Auto_0043fa44(void* arg0, uint8_t* arg1) {
if (FUN_0043fd64(arg0, 5) == 0) return false;
*arg1 = *(uint8_t*)((uint8_t*)arg0 + 0x1c);
return true;
}
