// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021a4f0(uint8_t* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_0021a4f0");
extern "C" uint32_t Auto_0021a4f0(uint8_t* arg0, void* arg1, uint8_t* arg2) {
alignas(8) uint8_t spbuf[0x44];
((void (*)(void *))(uintptr_t)0x002389C4u)((void *)spbuf);
uint8_t *v6 = (uint8_t *)((uintptr_t)((void *(*)(void))(uintptr_t)0x00245A60u)() + 0x50u);
((void (*)(void *))(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)v6 + 8u)))((void *)v6);
((void (*)(void *, uint32_t, uint32_t))(uintptr_t)0x00242D9Cu)((void *)spbuf, (uint32_t)*(uint16_t *)(arg0 + 0x20), 1u);
int32_t ok = ((int32_t (*)(void *, void *))(uintptr_t)0x0024310Cu)((void *)spbuf, arg1);
if (ok == 0) {
    ((void (*)(void *))(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)v6 + 12u)))((void *)v6);
    ((void (*)(void *))(uintptr_t)0x00238B34u)((void *)spbuf);
    return 0u;
}
((void (*)(void *, uint32_t))(uintptr_t)0x00242D80u)((void *)spbuf, 1u);
*(uint32_t *)(void *)(spbuf + 0x40) = *(uint32_t *)(void *)(arg2 + 0x14);
((void (*)(void *, const void *, uint32_t))(uintptr_t)0x002343FCu)((void *)spbuf, (const void *)(spbuf + 0x40), 4u);
uint8_t *head = *(uint8_t **)(void *)(arg2 + 0x10);
uint8_t *node = *(uint8_t **)(void *)head;
while (node != head) {
    ((void (*)(void *, void *))(uintptr_t)0x001CB1F8u)((void *)spbuf, (void *)(node + 8));
    node = *(uint8_t **)(void *)node;
}
*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0021A664u) = *(uint32_t *)(uintptr_t)0x0021A660u;
uint32_t result;
if (*(arg0 + 0x34) != 0u) {
    if (((int32_t (*)(void *, uint32_t))(uintptr_t)0x004843BCu)((void *)arg0, 0x10u) != 0) {
        ((void (*)(void *))(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)v6 + 12u)))((void *)v6);
        result = ((uint32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)((void *)arg0, arg1, (void *)spbuf);
        ((void (*)(void *))(uintptr_t)0x00238B34u)((void *)spbuf);
        return result;
    }
}
result = ((uint32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)((void *)arg0, arg1, (void *)spbuf);
((void (*)(void *))(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)v6 + 12u)))((void *)v6);
((void (*)(void *))(uintptr_t)0x00238B34u)((void *)spbuf);
return result;
}
