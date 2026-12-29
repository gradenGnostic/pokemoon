// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00328cb4_vtbl0;
extern float g_00328cb4_f0;
extern float g_00328cb4_f1;
void* FUN_00327530(void* arg0);
void FUN_00323364(void* arg0);
extern "C" void* Auto_00328cb4(void* arg0) __asm__("Auto_00328cb4");
extern "C" void* Auto_00328cb4(void* arg0) {
uint8_t* l_this = (uint8_t*)FUN_00327530(arg0);
uint32_t l_vtbl0 = g_00328cb4_vtbl0;
((uint32_t*)l_this)[0] = l_vtbl0;
((uint32_t*)l_this)[2] = l_vtbl0 + 0x24;
float f0 = g_00328cb4_f0;
float f1 = g_00328cb4_f1;
((float*)(l_this + 0x7c))[0] = f0;
((float*)(l_this + 0x7c))[1] = f0;
((float*)(l_this + 0x84))[0] = f0;
((float*)(l_this + 0x84))[1] = f1;
((float*)(l_this + 0x8c))[0] = f0;
((float*)(l_this + 0x8c))[1] = f0;
((float*)(l_this + 0x94))[0] = f0;
((float*)(l_this + 0x94))[1] = f1;
((float*)(l_this + 0x9c))[0] = f0;
((float*)(l_this + 0xa0))[0] = f0;
((float*)(l_this + 0xa4))[0] = f0;
((uint32_t*)(l_this + 0xa8))[0] = 0;
((uint32_t*)(l_this + 0xac))[0] = 0;
((uint32_t*)(l_this + 0xb0))[0] = 0;
FUN_00323364(l_this);
return l_this;
}
