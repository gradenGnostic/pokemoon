// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004a65f4;
extern uint32_t DAT_004a65f8;
extern float DAT_004a65fc;
extern float DAT_004a6600;
extern uint32_t DAT_004a6604;
extern uint32_t DAT_004a6608;
extern "C" uint32_t Auto_004a6500(void* arg0, void* arg1, void* arg2) __asm__("Auto_004a6500");
extern "C" uint32_t Auto_004a6500(void* arg0, void* arg1, void* arg2) {
void* l_obj = *(void**)((uint8_t*)arg2 + 0x44);
((void (*)(void*, void*, void*))*(void**)(*(uint8_t**)l_obj))(l_obj, arg1, arg2);
uint8_t* l_base = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg2 + 0x48) + 0x28);
uint8_t* l_r4 = l_base + 0x25c;
uint16_t l_val = (uint16_t)(*(uint32_t*)(l_base + 0x2a8));
if (l_val != 0x400a && l_val != 0x2000) return 1;
uint8_t* l_t = *(uint8_t**)(uintptr_t)DAT_004a65f4;
uint32_t* l_dims = (uint32_t*)(*(uint8_t**)(l_t + 0x14) + 0x10);
uint32_t l_wm1 = l_dims[0] - 1;
uint32_t l_hm1 = l_dims[1] - 1;
uint8_t* l_c = *(uint8_t**)((uint8_t*)arg0 + 0xc) + 0x14;
float l_s1 = (float)(*(uint32_t*)l_c);
float l_s2 = (float)(*(uint32_t*)(l_c + 4));
uint8_t* l_g = *(uint8_t**)(uintptr_t)DAT_004a65f8;
uint8_t* l_dst = *(uint8_t**)(l_g + 0x2ac);
float l_divw = (float)l_wm1 / l_s1;
float l_divh = (float)l_hm1 / l_s2;
float l_s4 = *(float*)(l_r4 + 0x50);
*(uint32_t*)l_dst = DAT_004a6604; l_dst += 4;
*(uint32_t*)l_dst = DAT_004a6608; l_dst += 4;
uint32_t l_adj = DAT_004a6604 - (uint32_t)((int32_t)DAT_004a6608 >> 31);
*(float*)l_dst = DAT_004a65fc; l_dst += 4;
*(float*)l_dst = DAT_004a65fc; l_dst += 4;
*(float*)l_dst = l_divh; l_dst += 4;
*(float*)l_dst = l_divw; l_dst += 4;
*(uint32_t*)l_dst = l_adj; l_dst += 4;
*(uint32_t*)l_dst = DAT_004a6608; l_dst += 4;
*(float*)l_dst = DAT_004a65fc; l_dst += 4;
*(float*)l_dst = DAT_004a6600; l_dst += 4;
*(float*)l_dst = DAT_004a6600; l_dst += 4;
*(float*)l_dst = l_s4; l_dst += 4;
*(uint8_t**)(l_g + 0x2ac) = l_dst;
return 1;
}
