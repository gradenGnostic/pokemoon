// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00499A50(void*, uint32_t);
float sub_0049A054(void*, uint32_t);
extern const float g_float_00310760;
extern "C" float Auto_0031071c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj");
extern "C" float Auto_0031071c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
void* entry = *(void**)(*(uint8_t**)(arg0 + 0x14) + arg1 * 8);
if (sub_00499A50(entry, arg2) == 0) {
    return g_float_00310760;
}
entry = *(void**)(*(uint8_t**)(arg0 + 0x14) + arg1 * 8);
return sub_0049A054(entry, arg2);
}
