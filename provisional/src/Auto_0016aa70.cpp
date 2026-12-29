// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016aac8;
void* get_thread_pointer(void);
int32_t svc_0x32(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0016aa70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) __asm__("Auto_0016aa70");
extern "C" uint32_t Auto_0016aa70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) {
uint32_t* tp = (uint32_t*)get_thread_pointer();
uint32_t* r4 = tp + 32;
r4[0] = DAT_0016aac8;
r4[1] = arg1;
r4[2] = arg2;
r4[3] = arg3;
r4[4] = arg4;
r4[5] = (uint32_t)arg6;
uint32_t flags = ((uint32_t)arg6 << 14) | 2;
r4[6] = arg7;
r4[7] = arg8;
r4[8] = arg9;
r4[9] = flags;
r4[10] = arg5;
uint32_t r0v = *arg0;
int32_t ret = svc_0x32(r0v, flags, arg2, arg3);
if (ret >= 0) return r4[1];
return (uint32_t)ret;
}
