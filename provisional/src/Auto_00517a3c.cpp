// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void **PTR_00517b90;
extern void **PTR_00517b94;
extern uint8_t **PTR_00517b98;
extern uint8_t **PTR_00517b9c;
extern uint32_t DAT_00517ba0;
extern uint32_t DAT_00517ba4;
extern void FUN_0053cfe4(void *arg0, int32_t arg1);
extern void FUN_0053c03c(void *arg0, int32_t arg1);
extern "C" void Auto_00517a3c(const void* arg0) __asm__("Auto_00517a3c");
extern "C" void Auto_00517a3c(const void* arg0) {
uint8_t *r7 = (uint8_t *)(*PTR_00517b90);
if ((*(uint32_t *)(r7 + 8) & 0x80u) != 0) {
    return;
}
int32_t didWork = 0;
uint8_t *r6 = r7 + 0x58;
for (int32_t i = 0; i < 3; i++) {
    uint32_t bitIndex = (uint32_t)i + 10u;
    uint32_t word = *((const uint32_t *)arg0 + (bitIndex >> 5));
    if ((word & (1u << (bitIndex & 0x1fu))) != 0) {
        uint8_t flag = r6[i + 0xaf];
        uint8_t *entry4 = r6 + ((uint32_t)i * 4u);
        uint8_t *base = (uint8_t *)(*PTR_00517b94);
        if (flag != 0) {
            void *p = *(void **)(entry4 + 0x10);
            if (p != 0) {
                void *q = *(void **)(base + ((uint32_t)i * 4u) + 0x81c);
                if (q != 0) {
                    FUN_0053cfe4(*(void **)q, i);
                }
            } else {
                FUN_0053cfe4(*(void **)(base + 4), i);
            }
        } else {
            void *p = *(void **)(entry4 + 4);
            if (p == 0) {
                FUN_0053c03c(*(void **)base, i);
            } else {
                void *q = *(void **)(base + ((uint32_t)i * 4u) + 0x810);
                if (q != 0) {
                    FUN_0053c03c(*(void **)q, i);
                }
            }
        }
        didWork = 1;
    }
}
if (didWork == 0) {
    return;
}
uint32_t ip = *(uint32_t *)(r7 + 0x770);
if ((ip & 7u) == 0) {
    return;
}
uint8_t *cur = *PTR_00517b98;
uint8_t *end = *PTR_00517b9c;
if (end > cur) {
    *(uint32_t *)(cur + 0) = ip;
    *(uint32_t *)(cur + 4) = DAT_00517ba0;
    *PTR_00517b98 = cur + 8;
}
cur = *PTR_00517b98;
end = *PTR_00517b9c;
if (cur < end) {
    *(uint32_t *)(cur + 0) = 0x10000u;
    *(uint32_t *)(cur + 4) = DAT_00517ba4;
    *PTR_00517b98 = cur + 8;
}
}
