// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0042c288(void* arg0, uint32_t arg1) __asm__("Auto_0042c288");
extern "C" uint32_t Auto_0042c288(void* arg0, uint32_t arg1) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
uint8_t v4 = self[0x10AC];
uint8_t v6 = self[0x10AD];
if (v4 == 0x12) {
    v4 = v6;
    v6 = 0x12;
}
auto call = [&](int idx) -> uint32_t {
    void *obj = *reinterpret_cast<void **>(self + 0x14);
    uint8_t *vt = *reinterpret_cast<uint8_t **>(obj);
    typedef uint32_t (*Fn)(void *, uint32_t);
    void *fn = *reinterpret_cast<void **>(vt + idx * 4);
    return reinterpret_cast<Fn>(fn)(obj, arg1);
};
uint32_t a;
uint32_t b;
uint32_t x = call(0);
if (x == 0x1EDU) {
    a = call(3);
    b = a;
} else {
    x = call(0);
    if (x == 0x305U) {
        a = call(3);
        b = a;
    } else {
        a = call(1);
        b = call(2);
    }
}
if (v6 == 0x12) {
    return (a == v4 || b == v4) ? 1U : 0U;
}
if ((a == v4 && b == v6) || (a == v6 && b == v4)) {
    return 1U;
}
return 0U;
}
