// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t* Auto_002457d0(int32_t* arg0, int32_t* arg1) __asm__("Auto_002457d0");
extern "C" int32_t* Auto_002457d0(int32_t* arg0, int32_t* arg1) {
int32_t *obj = *(int32_t **)((uint8_t *)arg1 + 8);
if (obj != 0) {
    __atomic_fetch_add((int32_t *)((uint8_t *)obj + 4), 1, __ATOMIC_SEQ_CST);
}
int32_t *old = *(int32_t **)((uint8_t *)arg0 + 8);
if (old != 0) {
    int32_t prev = __atomic_sub_fetch((int32_t *)((uint8_t *)old + 4), 1, __ATOMIC_SEQ_CST);
    if (prev == 0) {
        uint8_t *flag = (uint8_t *)old + 8;
        if (*flag == 0) {
            *flag = 1;
            (*(void (**)(int32_t *))(*(uint8_t **)old + 4))(old);
        }
    }
}
if (obj != 0) {
    *(int32_t **)((uint8_t *)arg0 + 8) = obj;
    *(int32_t *)((uint8_t *)arg0 + 0) = *(int32_t *)((uint8_t *)obj + 24) + *(int32_t *)((uint8_t *)obj + 12);
    *(int32_t *)((uint8_t *)arg0 + 4) = *(int32_t *)((uint8_t *)obj + 16);
} else {
    *(int32_t **)((uint8_t *)arg0 + 8) = (int32_t *)0;
    *(int32_t *)((uint8_t *)arg0 + 0) = 0;
    *(int32_t *)((uint8_t *)arg0 + 4) = 0;
}
return arg0;
}
