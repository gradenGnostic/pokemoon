// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036dacc(uint32_t arg0, int32_t arg1);
void FUN_00358090(void* arg0);
extern void* g_003eac4c_objs[2];
extern void* g_003eac4c_ptrs[12];
extern "C" void Auto_003eac4c(uint32_t arg0, int32_t arg1) __asm__("Auto_003eac4c");
extern "C" void Auto_003eac4c(uint32_t arg0, int32_t arg1) {
FUN_0036dacc(arg0, arg1);
if (g_003eac4c_objs[0] != (void*)0) {
    void* l_obj = g_003eac4c_objs[0];
    void** l_vptr = *(void***)l_obj;
    ((void (*)(void*))l_vptr[1])(l_obj);
    g_003eac4c_objs[0] = (void*)0;
}
for (int32_t l_i = 0; l_i < 12; l_i++) {
    void* l_p = g_003eac4c_ptrs[l_i];
    if (l_p != (void*)0) {
        FUN_00358090(l_p);
        g_003eac4c_ptrs[l_i] = (void*)0;
    }
}
if (g_003eac4c_objs[1] != (void*)0) {
    void* l_obj = g_003eac4c_objs[1];
    void** l_vptr = *(void***)l_obj;
    ((void (*)(void*))l_vptr[1])(l_obj);
    g_003eac4c_objs[1] = (void*)0;
}
}
