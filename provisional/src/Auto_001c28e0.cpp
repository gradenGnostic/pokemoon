// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_245a60();
void* f_246480();
uint32_t f_47b918(void*);
extern "C" void* Auto_001c28e0(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_001c28e0");
extern "C" void* Auto_001c28e0(void* arg0, void* arg1, uint32_t arg2) {
f_245a60();
void* r4 = f_246480();
void* vtbl = *reinterpret_cast<void**>(r4);
void (*m8)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x08);
m8(r4);
void* p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x10);
if (!p) {
    vtbl = *reinterpret_cast<void**>(r4);
    void (*m12)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
    m12(r4);
    return nullptr;
}
uint32_t v20 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + 0x20);
if (v20 != 0) {
    uint32_t chk = f_47b918(arg1);
    if (chk == 1) {
        if (!(arg2 & 0x40)) {
            vtbl = *reinterpret_cast<void**>(r4);
            void (*m12b)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
            m12b(r4);
            return nullptr;
        }
    } else {
        if (!(arg2 & 0x80)) {
            vtbl = *reinterpret_cast<void**>(r4);
            void (*m12c)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
            m12c(r4);
            return nullptr;
        }
    }
} else {
    if (!(arg2 & 0x40)) {
        vtbl = *reinterpret_cast<void**>(r4);
        void (*m12d)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
        m12d(r4);
        return nullptr;
    }
}
p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x10);
vtbl = *reinterpret_cast<void**>(p);
void* (*meth)(void*, void*) = *reinterpret_cast<void* (**)(void*, void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x08);
void* res = meth(p, arg1);
vtbl = *reinterpret_cast<void**>(r4);
void (*m12e)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
m12e(r4);
return res;
}
