// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00357788();
void f_004722F4(void*, uint32_t);
void f_0043B45C(void*);
void f_00472B6C(void*, uint32_t);
extern "C" void Auto_0043e3ac(void* arg0, int32_t arg1) __asm__("_ZN8Savedata17JoinFestaDataSave14SetRejectGuestEb");
extern "C" void Auto_0043e3ac(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t v = self[0x1e];
uint32_t was_set = 0;
if ((v & 4u) != 0) {
    if (arg1 == 0) {
        was_set = 1;
    }
}
self[0x1e] = (uint8_t)((v & (uint8_t)~4u) | (uint8_t)((uint32_t)arg1 << 2));
if (arg1 != 0) {
    void* r = f_00357788();
    f_004722F4(r, 1u);
    return;
}
f_0043B45C(self);
if (was_set != 0) {
    void* r = f_00357788();
    f_00472B6C(r, 1u);
}
return;
}
