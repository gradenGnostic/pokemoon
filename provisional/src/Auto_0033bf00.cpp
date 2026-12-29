// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033BF3C;
void* FUN_00339bc0(void*);
extern "C" void* Auto_0033bf00(void* arg0) __asm__("Auto_0033bf00");
extern "C" void* Auto_0033bf00(void* arg0) {
uint8_t* obj = (uint8_t*)FUN_00339bc0(arg0);
*(uint32_t*)(obj + 8) = 0;
*(uint32_t*)obj = DAT_0033BF3C;
*(uint32_t*)(obj + 0x0C) = 0;
*(uint32_t*)(obj + 0x10) = 0;
*(uint32_t*)(obj + 0x14) = 0;
*(uint32_t*)(obj + 0x18) = 0;
*(uint32_t*)(obj + 0x1C) = 0;
obj[0x20] = 0;
*(uint32_t*)(obj + 0x24) = 0;
*(uint32_t*)(obj + 0x28) = 0;
return (void*)obj;
}
