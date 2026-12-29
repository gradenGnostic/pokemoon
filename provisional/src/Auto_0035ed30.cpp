// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x24(uint32_t, uint32_t, uint32_t);
void FUN_00107750(int32_t, int32_t);
extern "C" uint32_t Auto_0035ed30(void* arg0) __asm__("Auto_0035ed30");
extern "C" uint32_t Auto_0035ed30(void* arg0) {
void* p = (void*)*(uint32_t*)((uint8_t*)arg0 + 16);
int32_t status = svc_0x24(*(uint32_t*)p, 0xFFFFFFFFu, 0xFFFFFFFFu);
if (status < 0) FUN_00107750(status, 1);
*((uint8_t*)p + 4) = 1;
return 1;
}
