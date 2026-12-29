// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_001bee94_flag_ptr;
extern uint32_t *g_001bee94_ctx_ptr;
extern uint8_t g_001bee94_table[];
extern uint32_t g_001bee94_v7;
extern uint32_t g_001bee94_vtbl_a;
extern uint32_t g_001bee94_vtbl_b;
extern uint32_t g_001bee94_vtbl_c;
extern uint32_t g_001bee94_vtbl_d;
uint32_t FUN_00543010(uint32_t arg0);
uint8_t *FUN_0017cdf4(uint8_t *arg0, const void *arg1, uint8_t *arg2);
uint8_t *FUN_0023345c(uint8_t *arg0, const void *arg1);
uint32_t FUN_001bcfac(uint8_t *arg0, uint8_t *arg1);
uint8_t *FUN_00233580(uint8_t *arg0);
extern "C" uint32_t Auto_001bee94(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) __asm__("Auto_001bee94");
extern "C" uint32_t Auto_001bee94(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) {
uint16_t flags = (uint16_t)((uint16_t)arg0[0x30] | ((uint16_t)arg0[0x31] << 8));
if ((flags & 1u) == 0u) {
    return 0u;
}
uint8_t buf[0x40];
uint32_t s16bits = (uint32_t)arg1[0] | ((uint32_t)arg1[1] << 8) | ((uint32_t)arg1[2] << 16) | ((uint32_t)arg1[3] << 24);
uint8_t r6byte = arg2[4];
const uint8_t *selected_ptr;
if (*g_001bee94_flag_ptr != 0u) {
    uint32_t idx = FUN_00543010(*g_001bee94_ctx_ptr);
    if (idx != 0u) {
        uintptr_t base = (uintptr_t)((uint32_t)g_001bee94_table[8] | ((uint32_t)g_001bee94_table[9] << 8) | ((uint32_t)g_001bee94_table[10] << 16) | ((uint32_t)g_001bee94_table[11] << 24));
        selected_ptr = (const uint8_t *)(base + (uintptr_t)idx * 4u);
    } else {
        selected_ptr = g_001bee94_table + 0x0c;
    }
} else {
    selected_ptr = g_001bee94_table + 0x0c;
}
uint32_t selected = (uint32_t)selected_ptr[0] | ((uint32_t)selected_ptr[1] << 8) | ((uint32_t)selected_ptr[2] << 16) | ((uint32_t)selected_ptr[3] << 24);
buf[0x38] = (uint8_t)(selected & 0xffu);
buf[0x39] = (uint8_t)((selected >> 8) & 0xffu);
buf[0x3a] = (uint8_t)((selected >> 16) & 0xffu);
buf[0x3b] = (uint8_t)((selected >> 24) & 0xffu);
uint8_t *obj = FUN_0017cdf4(buf, buf + 0x38, arg0);
obj[0] = (uint8_t)(g_001bee94_vtbl_a & 0xffu);
obj[1] = (uint8_t)((g_001bee94_vtbl_a >> 8) & 0xffu);
obj[2] = (uint8_t)((g_001bee94_vtbl_a >> 16) & 0xffu);
obj[3] = (uint8_t)((g_001bee94_vtbl_a >> 24) & 0xffu);
buf[0x3c] = (uint8_t)(s16bits & 0xffu);
buf[0x3d] = (uint8_t)((s16bits >> 8) & 0xffu);
buf[0x3e] = (uint8_t)((s16bits >> 16) & 0xffu);
buf[0x3f] = (uint8_t)((s16bits >> 24) & 0xffu);
uint8_t *sub = FUN_0023345c(obj + 0x20, buf + 0x3c);
sub[0] = (uint8_t)(g_001bee94_vtbl_b & 0xffu);
sub[1] = (uint8_t)((g_001bee94_vtbl_b >> 8) & 0xffu);
sub[2] = (uint8_t)((g_001bee94_vtbl_b >> 16) & 0xffu);
sub[3] = (uint8_t)((g_001bee94_vtbl_b >> 24) & 0xffu);
sub[0x10] = (uint8_t)(g_001bee94_v7 & 0xffu);
sub[0x11] = (uint8_t)((g_001bee94_v7 >> 8) & 0xffu);
sub[0x12] = (uint8_t)((g_001bee94_v7 >> 16) & 0xffu);
sub[0x13] = (uint8_t)((g_001bee94_v7 >> 24) & 0xffu);
sub[0x14] = r6byte;
uint32_t result = FUN_001bcfac(arg0, buf);
buf[0] = (uint8_t)(g_001bee94_vtbl_a & 0xffu);
buf[1] = (uint8_t)((g_001bee94_vtbl_a >> 8) & 0xffu);
buf[2] = (uint8_t)((g_001bee94_vtbl_a >> 16) & 0xffu);
buf[3] = (uint8_t)((g_001bee94_vtbl_a >> 24) & 0xffu);
uint8_t *p = FUN_00233580(buf + 0x20);
uint8_t *p0 = p - 0x20;
p0[0] = (uint8_t)(g_001bee94_vtbl_c & 0xffu);
p0[1] = (uint8_t)((g_001bee94_vtbl_c >> 8) & 0xffu);
p0[2] = (uint8_t)((g_001bee94_vtbl_c >> 16) & 0xffu);
p0[3] = (uint8_t)((g_001bee94_vtbl_c >> 24) & 0xffu);
p = FUN_00233580(p - 0x10);
uint8_t *p1 = p - 0x10;
p1[0] = (uint8_t)(g_001bee94_vtbl_d & 0xffu);
p1[1] = (uint8_t)((g_001bee94_vtbl_d >> 8) & 0xffu);
p1[2] = (uint8_t)((g_001bee94_vtbl_d >> 16) & 0xffu);
p1[3] = (uint8_t)((g_001bee94_vtbl_d >> 24) & 0xffu);
return result;
}
