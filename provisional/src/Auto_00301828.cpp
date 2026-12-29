// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00301828(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN4__rw10__rw_throwEiz");
extern "C" void Auto_00301828(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
typedef void (*rw_handler_t)(uint32_t, uint32_t);
rw_handler_t *slot = (rw_handler_t *)(uintptr_t)0x00301884u;
rw_handler_t handler = *slot;
if (handler == (rw_handler_t)0) {
    return;
}
if (arg0 <= 3u) {
    handler(arg0, 0u);
    return;
}
{
    uint32_t frame[4];
    uint8_t *obj;
    uintptr_t vptr;
    uint32_t msg;
    frame[0] = arg0;
    frame[1] = arg1;
    frame[2] = arg2;
    frame[3] = arg3;
    obj = ((uint8_t *(*)(void *))(uintptr_t)0x00103AF8u)((void *)frame);
    ((void (*)(uint8_t *, uint32_t, void *))(uintptr_t)0x00103A70u)(obj, arg0, (void *)(frame + 1));
    vptr = *(uintptr_t *)(void *)obj;
    msg = ((uint32_t (*)(uint8_t *))(uintptr_t)(*(uintptr_t *)(void *)((uint8_t *)vptr + 8u)))(obj);
    handler(arg0, msg);
    ((void (*)(uint8_t *))(uintptr_t)(*(uintptr_t *)(void *)vptr))(obj);
}
}
