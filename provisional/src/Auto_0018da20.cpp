// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0018da40;
void* FUN_0017b9dc(void*);
void* FUN_001de78c(void*);
extern "C" void* Auto_0018da20(void* arg0) __asm__("Auto_0018da20");
extern "C" void* Auto_0018da20(void* arg0) {
uint8_t* r0 = (uint8_t*)arg0;
*(uint32_t*)r0 = DAT_0018da40;
r0 += 0x24;
r0 = (uint8_t*)FUN_0017b9dc(r0);
r0 -= 0x20;
r0 = (uint8_t*)FUN_001de78c(r0);
r0 -= 4;
return r0;
}
