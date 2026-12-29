// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00352804;
extern float g_00352800;
void FUN_002a5dd4(void* arg0);
void FUN_00351a50(void* arg0);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00352760(void* arg0, uint16_t* arg1) __asm__("Auto_00352760");
extern "C" void Auto_00352760(void* arg0, uint16_t* arg1) {
uint8_t* l0 = *(uint8_t**)arg0;
uint8_t* l1 = *(uint8_t**)(l0 + 16);
uint32_t l_idx = (uint32_t)(*(uint16_t*)arg1);
uint32_t l_count = *(uint32_t*)(l1 + 4);
if (l_count <= l_idx) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
uint8_t* l_entry = *(uint8_t**)l1 + (l_idx * 52u);
if (l_entry != 0) {
    void* l_saved = g_00352804;
    float l_old = g_00352800;
    FUN_002a5dd4(*(void**)(l0 + 4));
    g_00352800 = *(float*)(l0 + 8);
    FUN_00351a50(l_entry);
    FUN_002a5dd4(l_saved);
    g_00352800 = l_old;
}
}
