// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x23(uint32_t);
void FUN_00373504(uint32_t*);
extern "C" void Auto_003713e4(uint32_t* arg0) __asm__("Auto_003713e4");
extern "C" void Auto_003713e4(uint32_t* arg0) {
*arg0 = *(const uint32_t*)(uintptr_t)0x37141C;
uint32_t h = *(uint32_t*)((uint8_t*)arg0 + 0x10);
if (h) {
svc_0x23(h);
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
}
FUN_00373504(arg0);
}
