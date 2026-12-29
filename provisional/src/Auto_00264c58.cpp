// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00264ca8;
void* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00264c58(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00264c58");
extern "C" uint32_t Auto_00264c58(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t ip = (uint32_t)arg4;
void* tp = get_thread_pointer();
uint32_t* r4 = (uint32_t*)((uint8_t*)tp + 0x80);
*r4 = DAT_00264ca8;
*(uint32_t*)((uint8_t*)r4 + 4) = (uint32_t)arg2;
*(uint32_t*)((uint8_t*)r4 + 8) = (uint32_t)arg4;
uint32_t v1 = 0xAU | ((uint32_t)arg2 << 4);
*(uint32_t*)((uint8_t*)r4 + 16) = arg1;
uint32_t v2 = 0xAU | ((uint32_t)arg4 << 4);
*(uint32_t*)((uint8_t*)r4 + 12) = v1;
*(uint32_t*)((uint8_t*)r4 + 20) = v2;
*(uint32_t*)((uint8_t*)r4 + 24) = arg3;
uint32_t status = svc_0x32(*arg0);
if ((int32_t)status >= 0) return *(uint32_t*)((uint8_t*)r4 + 4);
return status;
}
