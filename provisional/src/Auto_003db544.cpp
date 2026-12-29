// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003f89a0(void* arg0, void* arg1, uint8_t* arg2);
extern void FUN_00583a8c(void);
extern uint8_t DAT_0060a000[];
extern "C" void Auto_003db544(uint8_t* arg0) __asm__("Auto_003db544");
extern "C" void Auto_003db544(uint8_t* arg0) {
uint8_t* l_vec = *(uint8_t**)(arg0 + 0x1c);
uint8_t* l_begin = *(uint8_t**)l_vec;
uint8_t* l_end = *(uint8_t**)(l_vec + 4);
if (l_begin == l_end) {
    return;
}
uint8_t* l_it = l_begin;
for (;;) {
    uint8_t* l_cur_vec = *(uint8_t**)(arg0 + 0x1c);
    uint8_t* l_cur_end = *(uint8_t**)(l_cur_vec + 4);
    if (l_it == l_cur_end) {
        break;
    }
    void* l_elem = *(void**)l_it;
    void* l_ctx = *(void**)(arg0 + 0x38);
    uint8_t* l_cmp = DAT_0060a000 - 0x28;
    int32_t l_res = FUN_003f89a0(l_ctx, l_elem, l_cmp);
    if (l_res != 0) {
        uint8_t* l_vec2 = *(uint8_t**)(arg0 + 0x1c);
        uint8_t* l_b = *(uint8_t**)l_vec2;
        uint8_t* l_e = *(uint8_t**)(l_vec2 + 4);
        if (l_b != l_e) {
            uint8_t* l_src = l_it + 4;
            if (l_e != l_src) {
                uint32_t l_words = (uint32_t)(l_e - l_src) >> 2;
                uint32_t* l_dst = (uint32_t*)l_it;
                uint32_t* l_src_words = (uint32_t*)l_src;
                uint32_t l_i = 0;
                while (l_i < l_words) {
                    l_dst[l_i] = l_src_words[l_i];
                    l_i = l_i + 1;
                }
            }
            *(uint8_t**)(l_vec2 + 4) = *(uint8_t**)(l_vec2 + 4) - 4;
        }
        break;
    }
    l_it = l_it + 4;
}
{
    uint8_t* l_vec3 = *(uint8_t**)(arg0 + 0x1c);
    uint8_t* l_b2 = *(uint8_t**)l_vec3;
    uint8_t* l_e2 = *(uint8_t**)(l_vec3 + 4);
    uint32_t l_count = (uint32_t)(l_e2 - l_b2) >> 2;
    if (l_count == 0) {
        FUN_00583a8c();
    }
}
return;
}
