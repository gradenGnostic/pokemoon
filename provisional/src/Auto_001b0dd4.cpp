// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_str_001b0f54[];
extern const uint8_t g_str_001b0f58[];
extern uint8_t g_obj_001b0f5c[];
extern uint8_t g_flag_001b0f60;
extern void* g_ptr_001b0f64;
extern const uint32_t g_lit_001b0f68;
extern const uint32_t g_lit_001b0f6c;
extern const uint32_t g_lit_001b0f70;
void sub_1824AC(const uint8_t*, uint32_t, const uint8_t*, uint32_t);
int32_t sub_1BC114(uint8_t*, uint32_t*);
int32_t sub_243570(uint32_t*);
uint32_t sub_543010(void*);
void sub_1EE50C(void*, uint32_t*, uint8_t*, uint32_t*, uint32_t, uint32_t);
void sub_1BCFAC(uint8_t*, void*);
uint8_t* sub_233580(void*);
extern "C" void Auto_001b0dd4(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_001b0dd4");
extern "C" void Auto_001b0dd4(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) {
uint32_t v1 = *reinterpret_cast<uint32_t*>(arg2 + 0x58);
if ((v1 & 0x003fffffu) == 0u) {
    sub_1824AC(g_str_001b0f58, 0xd3u, g_str_001b0f54, 0u);
    v1 = 0u;
}
if (sub_1BC114(arg1, &v1) != 0) {
    return;
}
uint32_t state = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(arg2 + 0x98)) & 0xffu;
if (state == 1u) {
    uint32_t tmp = *reinterpret_cast<uint32_t*>(arg1 + 0x58);
    if (sub_243570(&tmp) == 0) {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(arg1);
        int32_t (*fn)(void*) = *reinterpret_cast<int32_t (**)(void*)>(vtbl + 0x44);
        if (fn(arg1) == 0) {
            return;
        }
    }
} else if (state != 3u) {
    return;
}
uint32_t v2 = *reinterpret_cast<uint32_t*>(arg2 + 0x58);
if ((v2 & 0x003fffffu) == 0u) {
    sub_1824AC(g_str_001b0f58, 0xd3u, g_str_001b0f54, 0u);
    v2 = 0u;
}
uint32_t selected;
if (g_flag_001b0f60 != 0u) {
    uint32_t idx = sub_543010(g_ptr_001b0f64);
    if (idx != 0u) {
        uint8_t* table = *reinterpret_cast<uint8_t**>(g_obj_001b0f5c + 8);
        selected = *reinterpret_cast<uint32_t*>(table + idx * 4u);
    } else {
        selected = *reinterpret_cast<uint32_t*>(g_obj_001b0f5c + 0xc);
    }
} else {
    selected = *reinterpret_cast<uint32_t*>(g_obj_001b0f5c + 0xc);
}
uint32_t local8[8];
uint32_t local28[6];
sub_1EE50C(local8, &selected, arg1, &v2, 1u, 1u);
sub_1BCFAC(arg1, local8);
local8[0] = g_lit_001b0f68;
uint8_t* p = sub_233580(local28);
*reinterpret_cast<uint32_t*>(p - 0x20) = g_lit_001b0f6c;
p = sub_233580(p - 0x10);
*reinterpret_cast<uint32_t*>(p - 0x10) = g_lit_001b0f70;
}
