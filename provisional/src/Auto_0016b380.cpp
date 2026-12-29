// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0016B3B0;
void* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0016b380(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016b380");
extern "C" uint32_t Auto_0016b380(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* tp = (uint8_t*)get_thread_pointer();
uint32_t* slot = (uint32_t*)(tp + 0x80);
*slot = g_0016B3B0;
slot[1] = arg1;
slot[2] = arg2;
slot[3] = arg3;
uint32_t num = *arg0;
uint32_t res = svc_0x32(num);
if (res & 0x80000000u) {
    return res;
}
return slot[1];
}
