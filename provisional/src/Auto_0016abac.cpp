// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0016ABE0;
void* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0016abac(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0016abac");
extern "C" int32_t Auto_0016abac(uint32_t* arg0, uint32_t* arg1) {
uint8_t* tp = (uint8_t*)get_thread_pointer();
uint32_t* slot = (uint32_t*)(tp + 0x80);
*slot = g_0016ABE0;
uint32_t res = svc_0x32(*arg0);
if (res & 0x80000000u) {
    return (int32_t)res;
}
arg1[0] = slot[2];
return (int32_t)slot[1];
}
