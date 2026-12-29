// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_004A8BC0(uint8_t* arg0, uint32_t arg1);
uint32_t sub_004A8C24(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" uint32_t Auto_004a9100(uint8_t* arg0, uint32_t arg1) __asm__("_ZNK8Savedata9ZukanData14GetPokeSeeFlagE6MonsNo");
extern "C" uint32_t Auto_004a9100(uint8_t* arg0, uint32_t arg1) {
uint32_t count;
uint32_t i;
if (*(uint32_t*)(arg0 + 4) != *(uint32_t*)(uintptr_t)0x004A9228U) {
    sub_001074BC(0U, 0U, 0U);
}
if ((arg1 == 0U) || (arg1 > *(uint32_t*)(uintptr_t)0x004A922CU)) {
    return 0U;
}
count = sub_004A8BC0(arg0, arg1);
if (count == 0U) {
    return 0U;
}
i = 0U;
while (i < count) {
    uint32_t idx = i & 0xFFU;
    if (sub_004A8C24(arg0, arg1, 0U, 0U, idx) != 0U) {
        return 1U;
    }
    if (sub_004A8C24(arg0, arg1, 1U, 0U, idx) != 0U) {
        return 1U;
    }
    if (sub_004A8C24(arg0, arg1, 0U, 1U, idx) != 0U) {
        return 1U;
    }
    if (sub_004A8C24(arg0, arg1, 1U, 1U, idx) != 0U) {
        return 1U;
    }
    i++;
}
return 0U;
}
