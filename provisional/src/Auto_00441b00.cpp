// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_48d55c(void* arg0);
uint32_t sub_48d4e4(void* arg0, uint32_t arg1);
extern "C" void Auto_00441b00(void* arg0, void* arg1, uint8_t* arg2, uint32_t arg3) __asm__("_ZN8Savedata6MyItem10SortByNameEPKN3app4sort10StringItemEPPNS0_7ITEM_STEj");
extern "C" void Auto_00441b00(void* arg0, void* arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t j = 0;
uint32_t count = sub_48d55c(arg1);
for (uint32_t i = 0; i < count; i = i + 1u) {
    uint32_t id = sub_48d4e4(arg1, i);
    for (uint32_t k = 0; k < arg3; k = k + 1u) {
        uint32_t* it = ((uint32_t**)arg2)[k];
        uint32_t v = it[0];
        if ((v & 0x3FFu) == 0) continue;
        if ((v & 0x3FFu) != id) continue;
        uint32_t* a = ((uint32_t**)arg2)[j];
        uint32_t* b = ((uint32_t**)arg2)[k];
        uint32_t tmp = a[0];
        a[0] = b[0];
        b[0] = tmp;
        j = j + 1u;
        break;
    }
}
}
