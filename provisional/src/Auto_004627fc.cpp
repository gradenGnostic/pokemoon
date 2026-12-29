// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004627fc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004627fc");
extern "C" void Auto_004627fc(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint32_t cmd = arg2;
if (cmd == 0x7d0u) {
    uint8_t *p = *(uint8_t **)(self + 0x20);
    if (p != 0) {
        void (*fn)(void *) = *(void (**)(void *))(*(uint32_t *)p);
        fn(p);
    }
    *(self + 0x10) = 1;
    return;
}
if (*(self + 0x3c) != 0) {
    return;
}
uint8_t buf[12];
((void (*)(void *))(uintptr_t)0x003DED8Cu)(buf);
((void (*)(void *, uint32_t))(uintptr_t)0x003DE460u)(buf, cmd);
void *r = ((void *(*)(void))(uintptr_t)0x00357688u)();
((void (*)(void *, void *))(uintptr_t)0x003DF468u)(r, buf);
}
