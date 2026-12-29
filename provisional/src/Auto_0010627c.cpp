// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107330(void* arg0, uint32_t arg1);
extern uint32_t DAT_00106298;
extern "C" void* Auto_0010627c(void* arg0, uint32_t arg1) __asm__("Auto_0010627c");
extern "C" void* Auto_0010627c(void* arg0, uint32_t arg1) {
void* obj = FUN_00107330(arg0, arg1);
*(uint32_t*)obj = DAT_00106298;
*(uint32_t*)((uint8_t*)obj + 0x1c) = arg1;
return obj;
}
