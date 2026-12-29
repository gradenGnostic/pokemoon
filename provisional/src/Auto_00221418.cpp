// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00221418(void* arg0, void* arg1, void* arg2) __asm__("Auto_00221418");
extern "C" int32_t Auto_00221418(void* arg0, void* arg1, void* arg2) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *q = base + 0x120;
uint8_t *lock_obj = base + 0x16c;
uintptr_t vtbl;
void (*lock_fn)(void *);
void (*unlock_fn)(void *);
void *item = (void *)0;
uint32_t count;
uint32_t head;
uint32_t cap;

vtbl = *(uintptr_t *)lock_obj;
lock_fn = (void (*)(void *))(uintptr_t)(*(uint32_t *)(vtbl + 8));
unlock_fn = (void (*)(void *))(uintptr_t)(*(uint32_t *)(vtbl + 12));

lock_fn(lock_obj);
count = *(uint32_t *)(q + 0x1c);
if (count != 0) {
    head = *(uint32_t *)(q + 0x18);
    item = *(void **)((uint8_t *)(uintptr_t)(*(uint32_t *)(q + 8)) + (uintptr_t)head * 4u);
    head = head + 1u;
    cap = *(uint32_t *)(q + 0x20);
    /* 0x1176b0 is uidivmod: remainder becomes new head */
    *(uint32_t *)(q + 0x18) = (cap == 0u) ? 0u : (head % cap);
    count = count - 1u;
    *(uint32_t *)(q + 0x1c) = count;
    q[0] = (count != 0u) ? 1u : 0u;
} else {
    q[0] = 0u;
}
{
    uint32_t cur = *(uint32_t *)(q + 0x1c);
    uint32_t cap2 = *(uint32_t *)(q + 0x20);
    q[1] = (uint8_t)((cur == cap2) ? 1u : 0u);
}
unlock_fn(lock_obj);

if ((item == (void *)0) || (*(uintptr_t *)item == (uintptr_t)0)) {
    return -1;
}

((void (*)(void *, void *))(uintptr_t)0x00234BE0u)(arg1, *(void **)item);
{
    uint32_t *src = (uint32_t *)((uint8_t *)item + 8);
    uint32_t *dst = (uint32_t *)((uint8_t *)arg2 + 4);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
}

lock_fn(lock_obj);
((void (*)(void *, void *))(uintptr_t)0x001DEFCCu)(q, item);
unlock_fn(lock_obj);
return 0;
}
