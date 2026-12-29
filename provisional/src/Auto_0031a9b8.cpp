// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00491cac(void* arg0);
extern void FUN_0031a3b0(void* arg0);
extern void* FUN_00491688(void* arg0, uint32_t arg1);
extern void FUN_0031a338(void* arg0);
extern "C" void Auto_0031a9b8(void* arg0, int32_t arg1) __asm__("Auto_0031a9b8");
extern "C" void Auto_0031a9b8(void* arg0, int32_t arg1) {
uint8_t* l_obj;
uint32_t l_val;
uint8_t l_clamped;
uint8_t* l_p;
l_obj = *(uint8_t**)((uint8_t*)arg0 + 0x0c);
l_val = FUN_00491cac(l_obj) + (uint32_t)arg1;
if (l_val >= 0xff) {
    l_clamped = 0xff;
} else {
    l_clamped = (uint8_t)(l_val & 0xff);
}
if (*(uint32_t*)(l_obj + 4) == 0) {
    return;
}
FUN_0031a3b0(l_obj);
l_p = (uint8_t*)FUN_00491688(l_obj, 1);
l_p[0x36] = l_clamped;
FUN_0031a338(l_obj);
return;
}
