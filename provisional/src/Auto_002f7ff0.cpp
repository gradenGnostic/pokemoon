// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002ec13c(void *arg0, uint32_t arg1, uint32_t arg2);
extern "C" void FUN_002f7e10(void *arg0);
extern "C" void Auto_002f7ff0(void* arg0) __asm__("Auto_002f7ff0");
extern "C" void Auto_002f7ff0(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
self[0xCC] = 0;
{
    uint32_t z = 0;
    __builtin_memcpy(self + 0xD0, &z, 4);
}
self[0x6D] = 0;
void *r4p = 0;
__builtin_memcpy(&r4p, self + 0xC8, sizeof(r4p));
uint8_t *r4 = (uint8_t *)r4p;
r4[8] = 0;
void *p4 = 0;
__builtin_memcpy(&p4, r4 + 4, sizeof(p4));
void *target = 0;
__builtin_memcpy(&target, (uint8_t *)p4 + 0x10, sizeof(target));
uint8_t v = r4[8];
((uint8_t *)target)[0x25] = (uint8_t)((v == 2) ? 1 : 0);
void *obj = 0;
__builtin_memcpy(&obj, self + 0xA8, sizeof(obj));
if (obj != 0) {
    void *vtable = 0;
    __builtin_memcpy(&vtable, (uint8_t *)obj, sizeof(vtable));
    void *fnptr = 0;
    __builtin_memcpy(&fnptr, (uint8_t *)vtable + 8, sizeof(fnptr));
    ((void (*)(void *))fnptr)(obj);
}
void *s60 = 0;
void *s10 = 0;
__builtin_memcpy(&s60, self + 0x60, sizeof(s60));
__builtin_memcpy(&s10, self + 0x10, sizeof(s10));
if (s60 != 0 && s10 != 0) {
    FUN_002ec13c(s10, 1U, 1U);
}
FUN_002f7e10(arg0);
}
