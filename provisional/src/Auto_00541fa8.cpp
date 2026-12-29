// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00541fa8(void* arg0, const uint16_t* arg1) __asm__("Auto_00541fa8");
extern "C" uint32_t Auto_00541fa8(void* arg0, const uint16_t* arg1) {
uint8_t* l_begin = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 4);
uint8_t* l_end = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 8);
uint8_t* l_it = l_begin;
int32_t l_count = (int32_t)((l_end - l_begin) / 8);
if (l_count > 0) {
    uint16_t l_key = *arg1;
    do {
        int32_t l_half = l_count / 2;
        uint8_t* l_mid = l_it + l_half * 8;
        uint16_t l_midKey = *(const uint16_t*)l_mid;
        if (l_midKey < l_key) {
            l_count = l_count - l_half - 1;
            l_it = l_mid + 8;
        } else {
            l_count = l_half;
        }
    } while (l_count > 0);
}
if (l_end == l_it) {
    return 0;
}
{
    uint16_t l_key = *arg1;
    uint16_t l_cur = *(const uint16_t*)l_it;
    if (l_cur > l_key) {
        l_it = l_end;
    }
}
if (l_end == l_it) {
    return 0;
}
if (l_begin != l_end) {
    uint8_t* l_src = l_it + 8;
    if (l_end != l_src) {
        int32_t l_bytes = (int32_t)(l_end - l_src);
        for (int32_t l_i = 0; l_i < l_bytes; l_i++) {
            l_it[l_i] = l_src[l_i];
        }
    }
    *(uint32_t*)((uint8_t*)arg0 + 8) = *(uint32_t*)((uint8_t*)arg0 + 8) - 8;
}
return 1;
}
