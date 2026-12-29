// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0034fc44(void* arg0, void* arg1) __asm__("Auto_0034fc44");
extern "C" void Auto_0034fc44(void* arg0, void* arg1) {
uint8_t *l_node = (uint8_t *)arg1;
uint8_t *l_np = *(uint8_t **)(l_node + 4);
if ((*(uint8_t **)(l_np + 0xfc) != 0) || (*(uint8_t **)(l_np + 0x100) != 0)) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
uint16_t l_key = *(uint16_t *)(l_np + 0xa);
uint8_t *l_container = (uint8_t *)arg0;
uint8_t *l_header = *(uint8_t **)(l_container + 0xc);
uint8_t *l_sentinel = l_container + 8;
uint8_t *l_first = *(uint8_t **)(l_header + 0x100);
if (l_first == l_sentinel) {
    *(uint8_t **)(l_header + 0x100) = l_node;
    l_header = *(uint8_t **)(l_container + 0xc);
    *(uint8_t **)(l_header + 0xfc) = l_node;
    uint8_t *l_np2 = *(uint8_t **)(l_node + 4);
    *(uint8_t **)(l_np2 + 0x100) = l_sentinel;
    l_np2 = *(uint8_t **)(l_node + 4);
    *(uint8_t **)(l_np2 + 0xfc) = l_sentinel;
} else {
    uint8_t *l_cur = l_first;
    uint8_t *l_prev = l_sentinel;
    while (l_cur != l_sentinel) {
        uint8_t *l_cp = *(uint8_t **)(l_cur + 4);
        uint16_t l_ck = *(uint16_t *)(l_cp + 0xa);
        if (l_ck > l_key) {
            break;
        }
        l_prev = l_cur;
        l_cur = *(uint8_t **)(l_cp + 0x100);
    }
    uint8_t *l_np2 = *(uint8_t **)(l_node + 4);
    *(uint8_t **)(l_np2 + 0x100) = l_cur;
    uint8_t *l_curp = *(uint8_t **)(l_cur + 4);
    l_np2 = *(uint8_t **)(l_node + 4);
    *(uint8_t **)(l_np2 + 0xfc) = *(uint8_t **)(l_curp + 0xfc);
    uint8_t *l_prevp = *(uint8_t **)(l_prev + 4);
    *(uint8_t **)(l_prevp + 0x100) = l_node;
    l_curp = *(uint8_t **)(l_cur + 4);
    *(uint8_t **)(l_curp + 0xfc) = l_node;
}
*(uint16_t *)(l_container + 6) = (uint16_t)(*(uint16_t *)(l_container + 6) + 1);
}
