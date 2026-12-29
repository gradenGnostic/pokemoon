// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00173e14;
int32_t svc(uint32_t, uint32_t);
extern "C" int32_t Auto_00173ddc(uint8_t* arg0) __asm__("Auto_00173ddc");
extern "C" int32_t Auto_00173ddc(uint8_t* arg0) {
uint8_t* dest = arg0;
void* tp = __builtin_thread_pointer();
uint8_t* slot = (uint8_t*)tp + 0x80;
*(uint32_t*)slot = 0x20000;
int32_t r = svc(0x32, (uint32_t)(uintptr_t)DAT_00173e14);
if (r < 0) {
    return r;
}
*dest = *(uint8_t*)(slot + 8);
return *(int32_t*)(slot + 4);
}
