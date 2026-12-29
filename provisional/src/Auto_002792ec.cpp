// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t C9;
uint8_t* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002792ec(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_002792ec");
extern "C" int32_t Auto_002792ec(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t* arg4) {
uint8_t* tp = get_thread_pointer();
uint8_t* base = tp + 0x80;
*(uint32_t*)base = C9;
*(uint32_t*)(base + 12) = arg1;
*(uint32_t*)(base + 4) = arg2;
*(uint32_t*)(base + 8) = 0;
uint32_t r0val = *arg0;
int32_t ret = (int32_t)svc_0x32(r0val);
if (ret < 0) return ret;
*arg4 = *(uint32_t*)(base + 8);
*arg3 = *(uint32_t*)(base + 16);
return *(int32_t*)(base + 4);
}
