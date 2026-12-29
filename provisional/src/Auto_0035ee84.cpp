// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x24(uint32_t, int64_t);
void FUN_00107750(int32_t);
extern uint32_t g_0035eed0;
extern "C" bool Auto_0035ee84(uint32_t* arg0) __asm__("Auto_0035ee84");
extern "C" bool Auto_0035ee84(uint32_t* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x10);
uint32_t h = *(uint32_t*)p;
if (h == 0) return false;
int32_t r = svc_0x24(h, 0LL);
if (r < 0) FUN_00107750(r);
return ((uint32_t)r << 22) == g_0035eed0;
}
