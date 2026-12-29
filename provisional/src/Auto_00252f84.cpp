// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0017D84C(uint32_t arg0);
extern void FUN_00256E24(void* arg0);
extern void* FUN_0017B9DC(void* arg0);
extern uint32_t DAT_00252FC0;
extern void* DAT_00252FC4;
extern "C" void* Auto_00252f84(void* arg0) __asm__("Auto_00252f84");
extern "C" void* Auto_00252f84(void* arg0) {
*(uint32_t*)arg0 = DAT_00252FC0;
FUN_0017D84C(1);
FUN_00256E24(*(void**)DAT_00252FC4);
void* r0 = FUN_0017B9DC((uint8_t*)arg0 + 0x74);
r0 = FUN_0017B9DC((uint8_t*)r0 - 0x68);
return (uint8_t*)r0 - 0x0c;
}
