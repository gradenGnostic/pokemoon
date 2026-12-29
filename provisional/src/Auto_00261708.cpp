// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_thread_pointer;
int32_t svc_0x32(int32_t);
extern "C" int32_t Auto_00261708(int32_t* arg0, uint32_t* arg1) __asm__("Auto_00261708");
extern "C" int32_t Auto_00261708(int32_t* arg0, uint32_t* arg1) {
void* tp = g_thread_pointer;
uint32_t* r5 = (uint32_t*)tp + 0x20;
*r5 = 0x000B0000;
int32_t rc = svc_0x32(*arg0);
if (rc < 0) return rc;
uint32_t* dst = arg1;
uint32_t* src = r5 + 2;
for (int32_t i = 0; i < 8; ++i) dst[i] = src[i];
dst[11] = r5[13];
src = r5 + 10;
for (int32_t i = 0; i < 3; ++i) dst[8 + i] = src[i];
return (int32_t)r5[1];
}
