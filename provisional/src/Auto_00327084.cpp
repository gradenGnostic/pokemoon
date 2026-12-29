// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00328CB4(void* arg0);
extern uint32_t DAT_003270BC;
extern "C" void* Auto_00327084(void* arg0) __asm__("Auto_00327084");
extern "C" void* Auto_00327084(void* arg0) {
uint8_t* obj;
obj = (uint8_t*)FUN_00328CB4(arg0);
*(uint32_t*)obj = DAT_003270BC;
*(uint32_t*)(obj + 8) = DAT_003270BC + 0x30;
*(uint32_t*)(obj + 0xB4) = 1;
*(uint8_t*)(obj + 0xB8) = 0;
*(uint32_t*)(obj + 0xA8) = *(uint32_t*)(obj + 0xA8) | 0x10;
return obj;
}
