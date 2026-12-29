// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_003651C4(void*, void*, void*);
extern void sub_003657FC(void*, void*, void*);
extern uint32_t g_pair_004A4898[2];
extern float g_thresh_004A489C;
extern "C" uint32_t Auto_004a47b0(void* arg0) __asm__("Auto_004a47b0");
extern "C" uint32_t Auto_004a47b0(void* arg0) {
uint32_t l_words[5];
uint32_t l_pair0 = g_pair_004A4898[0];
uint32_t l_pair1 = g_pair_004A4898[1];
uint8_t* l_r1 = *(uint8_t**)((uint8_t*)arg0 + 4);
if ((*(uint8_t*)(l_r1 + 0x80) != 0) || (*(float*)(l_r1 + 0x74) > g_thresh_004A489C)) {
    sub_003657FC((void*)l_words, (void*)l_r1, *(void**)((uint8_t*)arg0 + 8));
} else {
    sub_003651C4((void*)l_words, (void*)l_r1, *(void**)((uint8_t*)arg0 + 8));
}
for (uint32_t l_i = 0; l_i < 5; l_i++) {
    if (((*(uint8_t*)((uint8_t*)arg0 + 0xC) & (uint8_t)(1u << l_i)) == 0)) continue;
    uint32_t l_objv = l_words[l_i];
    if (l_objv == 0) continue;
    uint8_t* l_obj = (uint8_t*)(uintptr_t)l_objv;
    uint32_t l_vptr = *(uint32_t*)l_obj;
    uint32_t (*l_check)(void*) = (uint32_t (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)l_vptr + 8);
    if (l_check((void*)l_obj) == 0) continue;
    uint8_t* l_adj = l_obj + ((int32_t)l_pair1 >> 1);
    if ((l_pair1 & 1u) != 0) {
        uint32_t l_vptr2 = *(uint32_t*)l_adj;
        uintptr_t l_fn = (uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)l_vptr2 + (int32_t)l_pair0);
        return ((uint32_t (*)(void*))(uintptr_t)l_fn)((void*)l_adj);
    }
    return ((uint32_t (*)(void*))(uintptr_t)l_pair0)((void*)l_adj);
}
return 0;
}
