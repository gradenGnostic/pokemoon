// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4968(uint32_t size, uint32_t arg1);
uint32_t FUN_003590d8(void* arg0, uint32_t count);
void FUN_00357cd8(void* ptr);
void FUN_004b4b10(void* dst, const void* src);
extern "C" uint8_t Auto_00450028(void* arg0, const uint8_t* arg1) __asm__("Auto_00450028");
extern "C" uint8_t Auto_00450028(void* arg0, const uint8_t* arg1) {
uint8_t* l_self = (uint8_t*)arg0;
const uint8_t* l_key = (const uint8_t*)arg1;
uint8_t l_result = 0x54;
uint32_t l_count = 0;
uint8_t* l_sentinel = *(uint8_t**)(l_self + 0x24);
uint8_t* l_node = *(uint8_t**)(l_sentinel + 4);
while (l_node != l_sentinel) {
    if ((l_key[2] == l_node[10]) && (l_key[3] == l_node[11])) {
        l_count = l_count + 1;
    }
    l_node = *(uint8_t**)(l_node + 4);
}
if (l_count != 0) {
    uint8_t* l_obj4 = *(uint8_t**)(l_self + 4);
    uint8_t* l_vtbl = *(uint8_t**)l_obj4;
    uint32_t (*l_vfn)(void*) = *(uint32_t (**)(void*))(l_vtbl + 0x34);
    uint32_t l_v = l_vfn((void*)l_obj4);
    uint8_t* l_buf = (uint8_t*)FUN_004b4968(l_count * 6u, l_v);
    uint32_t l_idx = 0;
    uint8_t* l_cur = *(uint8_t**)(*(uint8_t**)(l_self + 0x24) + 4);
    while (l_cur != *(uint8_t**)(l_self + 0x24)) {
        if ((l_key[2] == l_cur[10]) && (l_key[3] == l_cur[11])) {
            FUN_004b4b10((void*)(l_buf + (l_idx * 6u)), (const void*)(l_cur + 8));
            l_idx = l_idx + 1;
        }
        l_cur = *(uint8_t**)(l_cur + 4);
    }
    uint32_t l_sel = FUN_003590d8((void*)(l_self + 8), l_count);
    l_result = *(l_buf + (l_sel * 6u) + 4);
    if (l_buf != 0) {
        FUN_00357cd8((void*)l_buf);
    }
}
return l_result;
}
