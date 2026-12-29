// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002fc898(void* arg0) __asm__("Auto_002fc898");
extern "C" void* Auto_002fc898(void* arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
uint8_t flag = *(o + 0x98);
if (flag == 1) {
    void* p = *reinterpret_cast<void**>(o + 0x94);
    if (p != 0) {
        (reinterpret_cast<void(*)(void*)>((uintptr_t)0x00412108))(p);
        (reinterpret_cast<void(*)(void)>((uintptr_t)0x0030181c))();
        *reinterpret_cast<void**>(o + 0x94) = 0;
    }
}
void* p = *reinterpret_cast<void**>(o);
if (p != 0) {
    void* vt = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p));
    (reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4)))(p);
    *reinterpret_cast<void**>(o) = 0;
}
p = *reinterpret_cast<void**>(o + 0x84);
if (p != 0) {
    (reinterpret_cast<void(*)(void*)>((uintptr_t)0x002f2de8))(p);
    (reinterpret_cast<void(*)(void)>((uintptr_t)0x0030181c))();
    *reinterpret_cast<void**>(o + 0x84) = 0;
}
p = *reinterpret_cast<void**>(o + 0x90);
if (p != 0) {
    void* vt = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p));
    (reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4)))(p);
    *reinterpret_cast<void**>(o + 0x90) = 0;
}
p = *reinterpret_cast<void**>(o + 0x8c);
if (p != 0) {
    void* vt = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p));
    (reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4)))(p);
    *reinterpret_cast<void**>(o + 0x8c) = 0;
}
if (*(o + 0x98) == 1) {
    void* q = *reinterpret_cast<void**>(o + 0x10);
    (reinterpret_cast<void(*)(void*)>((uintptr_t)0x00358200))(q);
}
p = *reinterpret_cast<void**>(o + 0x0c);
if (p != 0) {
    void* vt = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p));
    (reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 4)))(p);
    *reinterpret_cast<void**>(o + 0x0c) = 0;
}
return arg0;
}
