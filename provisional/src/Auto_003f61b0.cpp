// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* LIT_003f622c;
extern uint8_t* LIT_003f6230;
extern "C" uint32_t Auto_003f61b0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) __asm__("Auto_003f61b0");
extern "C" uint32_t Auto_003f61b0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) {
int32_t ip = arg0;
uint32_t* gptr = LIT_003f622c;
uint32_t* g = (uint32_t*)*gptr;
uint32_t r4 = arg5;
float s1 = arg4;
float s2 = arg6;
float s0 = arg7;
uint32_t r5 = *(uint32_t*)((uint8_t*)g + 0x24);
if (r5 != 3) {
    return 0;
}
uint32_t stackParam3 = arg2;
uint32_t stackParam4 = arg3;
uint8_t buf[0x14];
*(uint32_t*)(buf + 0) = stackParam3;
*(uint32_t*)(buf + 4) = stackParam4;
*(float*)(buf + 8) = s1;
*(float*)(buf + 12) = s2;
*(float*)(buf + 16) = s0;
uint8_t* L2base = LIT_003f6230;
uint32_t l2 = *(uint32_t*)(L2base + ip);
void* a = *(void**)g;
void* fp_ptr = *(void**)((uint8_t*)a + 0x10);
int32_t (*fp)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, float) = reinterpret_cast<int32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, float)>(fp_ptr);
int32_t result = fp((void*)g, r4, arg1, l2, stackParam3, stackParam4, s1, s2, s0);
uint32_t t = (uint32_t)result;
if ((t & 0x80000000u) == 0u) {
    return 1;
}
return 0;
}
