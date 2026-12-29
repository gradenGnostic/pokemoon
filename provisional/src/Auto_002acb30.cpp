// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b511c(void* arg0, uint32_t arg1);
extern uint32_t DAT_002acb48;
extern "C" void* Auto_002acb30(void* arg0) __asm__("Auto_002acb30");
extern "C" void* Auto_002acb30(void* arg0) {
void* r0 = FUN_002b511c(arg0, 0);
*(uint32_t*)r0 = DAT_002acb48;
return r0;
}
