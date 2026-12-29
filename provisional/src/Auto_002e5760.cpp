// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002e1b88(void* arg0, void* arg1, void* arg2);
extern uint32_t DAT_002e577c;
extern "C" void* Auto_002e5760(void* arg0, void* arg1, void* arg2) __asm__("Auto_002e5760");
extern "C" void* Auto_002e5760(void* arg0, void* arg1, void* arg2) {
FUN_002e1b88(arg0, arg1, arg2);
uint32_t v = DAT_002e577c;
*(uint32_t*)((uint8_t*)arg0 + 0x0) = v;
*(uint32_t*)((uint8_t*)arg0 + 0x80) = v + 0x80;
return arg0;
}
