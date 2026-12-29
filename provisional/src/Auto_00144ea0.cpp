// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00144ea0(void* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00144ea0");
extern "C" uint32_t Auto_00144ea0(void* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *ip_obj = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 4);
uint8_t *v14 = (uint8_t *)(uintptr_t)*(uint32_t *)(ip_obj + 0x14);
uint8_t *v10 = (uint8_t *)(uintptr_t)*(uint32_t *)(ip_obj + 0x10);
if (arg1 == 0) {
    return *(uint32_t *)(uintptr_t)0x00144FC4u;
}
if ((v14 == 0) || (v10 == 0)) {
    uintptr_t cb = (uintptr_t)*(uint32_t *)(ip_obj + 0x18);
    if (cb != 0) {
        uint32_t local1 = arg3;
        uint32_t res = ((uint32_t (*)(uint8_t *, uint8_t *, uint32_t, uint32_t *))cb)(ip_obj, self, 7u, &local1);
        if ((res != 0) && (arg2 != 0)) {
            *arg2 = local1;
        }
        return res;
    }
    return *(uint32_t *)(uintptr_t)0x00144FD0u;
}
uint32_t flags = *(uint32_t *)(self + 0x14);
if ((flags & 1u) == 0u) {
    return *(uint32_t *)(uintptr_t)0x00144FD0u;
}
uint32_t fn = *(uint32_t *)(v14 + 0x1c);
uint32_t b1 = *(uint8_t *)(v14 + 0x19);
uint32_t b2 = *(uint8_t *)(v14 + 0x1a);
if (fn == 0u) {
    fn = *(uint32_t *)(uintptr_t)0x00144FC8u;
}
uint32_t err = *(uint32_t *)(uintptr_t)0x00144FCCu;
uint32_t sb = b1 * b2;
if (sb > arg3) {
    return err;
}
uint32_t r = ((uint32_t (*)(uint8_t *, uint8_t *, uint32_t))(uintptr_t)fn)(self, arg1, 0u);
if (r == 0x2725u) {
    return r;
}
uint32_t ipfn = *(uint32_t *)(v10 + 0x10);
uint32_t r2 = ((uint32_t (*)(uint8_t *, uint8_t *, uint32_t, uint32_t))(uintptr_t)ipfn)(self, arg1 + r, arg3 - r, 0u);
if ((int32_t)r2 < 0) {
    return err;
}
if (arg2 != 0) {
    *arg2 = r2 + sb;
}
return 0u;
}
