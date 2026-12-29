// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t size);
void FUN_00190d74(void *ptr);
void FUN_00591658(void *container, void *current, const uint8_t *value);
void FUN_0056e83c(void *out, void *a, const void *b, void *c);
extern "C" void Auto_001a18dc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001a18dc");
extern "C" void Auto_001a18dc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint32_t idx = arg1;
while (*(uint32_t *)(self + 0) < idx) {
    uint32_t oldCount = *(uint32_t *)(self + 0);
    uint32_t *newBuf = (uint32_t *)FUN_00190d9c((oldCount * 4u) + 0x400u);
    uint32_t n = oldCount;
    if (n != 0xFFFFFF00u) {
        n = n + 0x100u;
        uint32_t i = 0;
        do {
            uint32_t oc = *(uint32_t *)(self + 0);
            if (oc <= i) {
                newBuf[i] = 0;
            } else {
                uint32_t *oldBuf = *(uint32_t **)(self + 4);
                newBuf[i] = oldBuf[i];
            }
            i++;
            n--;
        } while (n != 0);
    }
    uint32_t *oldBufPtr = *(uint32_t **)(self + 4);
    if (oldBufPtr != 0) {
        FUN_00190d74((void *)oldBufPtr);
    }
    uint32_t newCount = *(uint32_t *)(self + 0) + 0x100u;
    *(uint32_t *)(self + 0) = newCount;
    *(uint32_t **)(self + 4) = newBuf;
}
uint32_t *buf = *(uint32_t **)(self + 4);
uint8_t b = (uint8_t)(idx & 0xFFu);
buf[idx] = arg2;
uintptr_t curp = *(uintptr_t *)(self + 0x28);
uintptr_t endp = *(uintptr_t *)(self + 0x2C);
if (curp != endp) {
    *(uintptr_t *)(self + 0x28) = curp + 1u;
    if (curp != 0u) {
        *(uint8_t *)curp = b;
    }
} else {
    FUN_00591658((void *)(self + 0x24), (void *)curp, &b);
}
*(uint8_t *)(self + 0x30) = 0;
uint8_t *p = *(uint8_t **)(self + 0x18);
void *tmp4 = (void *)p;
uint32_t tmpc = *(uint32_t *)(p + 8);
uint8_t outbuf[8];
FUN_0056e83c((void *)outbuf, (void *)(self + 8), (const void *)&tmpc, (void *)&tmp4);
}
