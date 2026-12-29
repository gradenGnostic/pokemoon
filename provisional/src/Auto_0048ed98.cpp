// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_4996f0(void* arg0, uint32_t arg1);
uint32_t sub_4854bc(void* arg0, void* arg1);
extern "C" uint32_t Auto_0048ed98(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNK3app4util7G2DUtil11GetPaneRectEjj");
extern "C" uint32_t Auto_0048ed98(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* table = *(uint8_t**)((uint8_t*)arg1 + 0x14);
void* entry = *(void**)(table + arg2 * 8);
void* r = sub_4996f0(entry, arg3);
if (r != 0) {
    return sub_4854bc(arg0, r);
}
{
    float v = *(const float*)((const uint8_t*)0x0048EDF0);
    ((float*)arg0)[0] = v;
    ((float*)arg0)[1] = v;
    ((float*)arg0)[2] = v;
    ((float*)arg0)[3] = v;
}
return 0;
}
