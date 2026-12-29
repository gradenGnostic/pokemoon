// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0026690c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0026690c");
extern "C" int32_t Auto_0026690c(uint32_t* arg0, uint32_t* arg1) {
uint8_t* tp = (uint8_t*)get_thread_pointer();
*(uint32_t*)(tp + 0x80) = 0x001F0000U;
tp += 0x80;
int32_t r0 = svc_0x32(*(arg0));
if (r0 < 0) return r0;
*arg1 = *(uint32_t*)(tp + 0x0C);
return (int32_t)*(uint32_t*)(tp + 0x04);
}
