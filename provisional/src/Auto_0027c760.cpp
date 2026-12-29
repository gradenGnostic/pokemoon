// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(void*);
extern "C" uint32_t Auto_0027c760(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0027c760");
extern "C" uint32_t Auto_0027c760(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t* tp = (uint8_t*)__builtin_thread_pointer();
uint32_t c = *(uint32_t*)(uintptr_t)0x27C7A8;
*(uint32_t*)(tp + 0x80) = c;
*(uint32_t*)(tp + 0x84) = arg0;
*(uint32_t*)(tp + 0x88) = arg2;
*(uint32_t*)(tp + 0x8c) = 0;
*(uint32_t*)(tp + 0x90) = arg3;
uint32_t low = (arg2 << 14) | 2;
*(uint32_t*)(tp + 0x94) = low;
*(uint32_t*)(tp + 0x98) = arg1;
void* g = *(void**)(uintptr_t)0x27C7AC;
int32_t res = svc_0x32(g);
if (res >= 0) return *(uint32_t*)(tp + 0x84);
return (uint32_t)res;
}
