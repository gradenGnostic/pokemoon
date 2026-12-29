// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016b130;
void* get_thread_pointer(void);
int32_t svc_0x32(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0016b0d8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7) __asm__("Auto_0016b0d8");
extern "C" uint32_t Auto_0016b0d8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7) {
uint32_t* p = (uint32_t*)arg1;
uint32_t a = p[0];
uint32_t b = p[1];
uint32_t c = p[2];
uint32_t* tp = (uint32_t*)get_thread_pointer();
uint32_t* r4 = tp + 32;
r4[0] = DAT_0016b130;
r4[1] = a;
r4[2] = b;
r4[3] = c;
r4[5] = arg2;
r4[6] = arg3;
r4[7] = arg4;
r4[8] = arg5;
r4[9] = arg7;
uint32_t flags = 0xa | (arg7 << 4);
r4[10] = flags;
r4[11] = arg6;
uint32_t r0v = *arg0;
int32_t ret = svc_0x32(r0v, flags, arg2, arg3);
if (ret >= 0) return r4[1];
return (uint32_t)ret;
}
