// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00404278(void* arg0) __asm__("Auto_00404278");
extern "C" uint32_t Auto_00404278(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
if (self[8] != 0) {
    uintptr_t p = (uintptr_t)*(uint32_t *)(self + 0x20);
    *(uint8_t *)(p + 0x49) = 0;
    return 1;
}
uintptr_t global_slot = (uintptr_t)*(uint32_t *)(uintptr_t)0x0040439Cu;
uint8_t *obj = (uint8_t *)(uintptr_t)*(uint32_t *)global_slot;
uint32_t state = *(uint32_t *)(self + 4);
if (state == 0) {
    uint8_t *sub = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x1C);
    uintptr_t vtbl = (uintptr_t)*(uint32_t *)obj;
    uint32_t (*fn)(uint8_t *, uint32_t) = (uint32_t (*)(uint8_t *, uint32_t))(uintptr_t)*(uint32_t *)(vtbl + 8);
    uint32_t r = fn(obj, *(uint32_t *)(sub + 0x10));
    if (r == 0) {
        uintptr_t p = (uintptr_t)*(uint32_t *)(self + 0x20);
        *(uint8_t *)(p + 0x49) = 1;
        return 1;
    }
    *(uint32_t *)(self + 4) = state + 1;
    return 0;
}
if (state == 1) {
    uint8_t *sub = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x1C);
    uint32_t r = ((uint32_t (*)(uint8_t *, uint32_t))(uintptr_t)0x003F6654u)(obj, (uint32_t)*(uint8_t *)(sub + 0x19));
    if (r != 1) {
        return 0;
    }
    obj = (uint8_t *)(uintptr_t)*(uint32_t *)global_slot;
    uintptr_t vtbl = (uintptr_t)*(uint32_t *)obj;
    uint32_t (*fn38)(uint8_t *) = (uint32_t (*)(uint8_t *))(uintptr_t)*(uint32_t *)(vtbl + 0x38);
    uint32_t r2 = fn38(obj);
    obj = (uint8_t *)(uintptr_t)*(uint32_t *)global_slot;
    uint8_t *flag = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x004043A0u;
    vtbl = (uintptr_t)*(uint32_t *)obj;
    if (r2 != 0) {
        uint32_t (*fn1c)(uint8_t *) = (uint32_t (*)(uint8_t *))(uintptr_t)*(uint32_t *)(vtbl + 0x1C);
        fn1c(obj);
        *flag = 1;
    } else {
        void (*fn20)(uint8_t *, uint32_t) = (void (*)(uint8_t *, uint32_t))(uintptr_t)*(uint32_t *)(vtbl + 0x20);
        fn20(obj, 0);
        *flag = 0;
    }
    ((void (*)(uint32_t))(uintptr_t)0x0040218Cu)(1);
    *(uint32_t *)(self + 4) = *(uint32_t *)(self + 4) + 1;
    return 0;
}
if (state == 2) {
    uintptr_t vtbl = (uintptr_t)*(uint32_t *)obj;
    uint32_t (*fn40)(uint8_t *) = (uint32_t (*)(uint8_t *))(uintptr_t)*(uint32_t *)(vtbl + 0x40);
    uint32_t r = fn40(obj);
    if (r == 0) {
        return 0;
    }
    uintptr_t p = (uintptr_t)*(uint32_t *)(self + 0x20);
    *(uint8_t *)(p + 0x49) = 0;
    return 1;
}
return 0;
}
