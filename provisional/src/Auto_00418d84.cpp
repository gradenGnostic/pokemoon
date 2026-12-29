// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00418d84(uint32_t arg0) __asm__("Auto_00418d84");
extern "C" uint32_t Auto_00418d84(uint32_t arg0) {
uint8_t *self = (uint8_t *)(uintptr_t)arg0;
if (*(self + 0x18) != 0) {
    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88U)(0U, 0U, 0U, 0U);
}
*(uint32_t *)(self + 0xF4) = 3U;
uint32_t ctx = *(uint32_t *)(self + 4);
uintptr_t buf = (uintptr_t)((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x004B4968U)(0xCU, ctx);
*(uint32_t *)(self + 0xF8) = (uint32_t)buf;
*(uint32_t *)buf = *(uint32_t *)(self + 0x24);
*(uint32_t *)(buf + 4U) = *(uint32_t *)(self + 0x28);
*(uint32_t *)(buf + 8U) = *(uint32_t *)(self + 0x2C);
uint32_t count = *(uint32_t *)(self + 0xF4);
*(uint32_t *)(self + 0xFC) = count;
uintptr_t out = (uintptr_t)((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x004B4968U)(count * 4U, ctx);
*(uint32_t *)(self + 0x100) = (uint32_t)out;
uint32_t *pCtx = (uint32_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x00418EE4U;
uint32_t *pCount = (uint32_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x00418EE8U;
for (uint32_t i = 0U; i < *(uint32_t *)(self + 0xF4); i = i + 1U) {
    uint32_t entry = *(uint32_t *)(buf + i * 4U);
    if (entry == 0U) {
        *(uint32_t *)(out + i * 4U) = 0U;
    } else {
        if (*pCount == 0U) {
            *pCtx = *(uint32_t *)(self + 0x98);
        }
        *pCount = *pCount + 1U;
        uint32_t res = ((uint32_t (*)(uint32_t))(uintptr_t)0x0034B464U)(entry);
        *pCount = *pCount - 1U;
        if (*pCount == 0U) {
            *pCtx = 0U;
        }
        *(uint32_t *)(out + i * 4U) = res;
    }
}
return *(uint32_t *)(self + 0xF4);
}
