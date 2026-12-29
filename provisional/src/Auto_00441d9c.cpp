// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_36dcd0(uint32_t arg0, uint32_t arg1);
uint32_t* sub_4a7e00(void* arg0, uint32_t arg1, uint32_t* arg2);
extern "C" void* Auto_00441d9c(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8Savedata6MyItem12SubFreeSpaceEPNS0_7ITEM_STE");
extern "C" void* Auto_00441d9c(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v = arg1[0];
uint32_t idxField = (v << 2) >> 22;
if (idxField == 0) return (void*)0;
v &= ~0x3FF00000u;
arg1[0] = v;
uint32_t id = v & 0x3FFu;
uint32_t localCount = 0;
uint32_t lookup = sub_36dcd0(id, 0xBu);
uint32_t* arr = sub_4a7e00(arg0, lookup, &localCount);
if (arr == 0) return (void*)0;
uint32_t count = localCount;
if (count == 0) return (void*)arr;
uint32_t target = arg1[0] & 0x3FFu;
uint32_t i = 0;
for (;;) {
    if (i >= count) return arr;
    uint32_t cur = arr[i] & 0x3FFu;
    if (cur == target) break;
    i = i + 1u;
    if (count <= i) return arr;
}
uint32_t saved = arr[i];
uint32_t last = count - 1u;
if (i < last) {
    for (;;) {
        uint32_t next = arr[i + 1u];
        if ((next & 0x3FFu) == 0) break;
        arr[i] = next;
        i = i + 1u;
        last = localCount - 1u;
        if (i >= last) break;
    }
}
arr[i] = saved;
return arr;
}
