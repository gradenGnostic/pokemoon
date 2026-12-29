// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* thread_pointer;
extern uint32_t g_00173D44;
extern "C" int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00173d44(uint8_t* arg0) __asm__("Auto_00173d44");
extern "C" int32_t Auto_00173d44(uint8_t* arg0) {
uint8_t* t = thread_pointer;
*(uint32_t*)(t + 0x80) = 0x40000U;
uint32_t h = g_00173D44;
int32_t res = svc_0x32(h);
if (res < 0) {
    return res;
}
arg0[0] = t[0x88];
return *(int32_t*)(t + 0x84);
}
