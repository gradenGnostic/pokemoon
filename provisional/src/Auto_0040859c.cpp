// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_00100c78(const void*, const void*, uint32_t);
extern void f_002fe954(void*, uint32_t);
extern void f_00108b84(void*, const void*, uint32_t);
extern uint32_t g_00408640;
extern "C" void Auto_0040859c(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("Auto_0040859c");
extern "C" void Auto_0040859c(void* arg0, int32_t arg1, void* arg2, void* arg3) {
uint8_t* base = (uint8_t*)arg0;
int32_t idx = arg1;
uint8_t* src = (uint8_t*)arg2;
uint32_t* v = (uint32_t*)arg3;
uint8_t* dst = base + idx * 0xE0;
*(uint32_t*)(dst + 0xC8) = v[0];
*(uint32_t*)(dst + 0xCC) = v[1];
*(uint32_t*)(dst + 0xD0) = v[2];
*(uint32_t*)(dst + 0xD4) = v[3];
*(uint8_t*)(dst + 0xD2) = (uint8_t)(*(uint8_t*)(dst + 0xD2) + 1);
*(uint16_t*)(dst + 0xD0) = (uint16_t)g_00408640;
if ((*(uint8_t*)(src + 3) != *(uint8_t*)(dst + 3)) || (f_00100c78(dst, src, 0xC8) != 0)) {
    f_002fe954(dst, 0xC8);
    f_00108b84(dst, src, 0xC8);
    *(uint32_t*)(dst + 0xD8) = 1;
}
}
