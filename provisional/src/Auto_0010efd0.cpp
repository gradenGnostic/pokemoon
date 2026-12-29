// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00107564(void *f0, void *out, int32_t count, int32_t fc, uint32_t lo, uint32_t hi);
extern "C" uint32_t Auto_0010efd0(void* arg0, void* arg1) __asm__("Auto_0010efd0");
extern "C" uint32_t Auto_0010efd0(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
int32_t count = *(int32_t *)(self + 8);
int32_t idx = 0;
if (count > 0) {
    idx = count & 1;
    if (idx == 1) {
        uint8_t *table = *(uint8_t **)(self + 4);
        uint8_t *elem = *(uint8_t **)table;
        *(uint32_t *)arg1 = *(uint32_t *)elem;
    }
} else {
    idx = 0;
}
if (*(int32_t *)(self + 8) > idx) {
    do {
        uint8_t *table = *(uint8_t **)(self + 4);
        uint8_t *elem0 = *(uint8_t **)(table + idx * 4);
        *(uint32_t *)((uint8_t *)arg1 + idx * 4) = *(uint32_t *)elem0;
        uint8_t *elem1 = *(uint8_t **)(table + (idx + 1) * 4);
        *(uint32_t *)((uint8_t *)arg1 + (idx + 1) * 4) = *(uint32_t *)elem1;
        idx += 2;
    } while (*(int32_t *)(self + 8) > idx);
}
{
    uint8_t *p10 = *(uint8_t **)(self + 0x10);
    uint32_t lo = *(uint32_t *)p10;
    uint32_t hi = *(uint32_t *)(p10 + 4);
    int32_t count2 = *(int32_t *)(self + 8);
    void *f0 = *(void **)(self + 0);
    int32_t fc = (int32_t)*(int8_t *)(self + 0x0c);
    if (count2 == 1) {
        *(uint32_t *)f0 = 0;
        return *(uint32_t *)arg1;
    }
    return FUN_00107564(f0, arg1, count2, fc, lo, hi);
}
}
