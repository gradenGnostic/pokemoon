// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00570db0(uint32_t*, uint32_t*);
extern "C" uint32_t* Auto_00570db0(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00570db0");
extern "C" uint32_t* Auto_00570db0(uint32_t* arg0, uint32_t* arg1) {
if (arg1 == 0) return arg0;
uint8_t* owner = reinterpret_cast<uint8_t*>(arg0);
uint8_t* node = reinterpret_cast<uint8_t*>(arg1);
while (node != 0) {
    void* child = *reinterpret_cast<void**>(node + 0x0C);
    FUN_00570db0(reinterpret_cast<uint32_t*>(owner), reinterpret_cast<uint32_t*>(child));
    void* owner8 = *reinterpret_cast<void**>(owner + 8);
    void* sibling = *reinterpret_cast<void**>(node + 8);
    uint8_t* saved = node;
    *reinterpret_cast<void**>(node + 0x0C) = owner8;
    node = node + 0x0C;
    node = node + 8;
    void* x = *reinterpret_cast<void**>(node + 8);
    if (x != 0 && x != reinterpret_cast<void*>(node)) {
        void* y = *reinterpret_cast<void**>(node + 0x0C);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(x) + 0x0C) = y;
        void* x2 = *reinterpret_cast<void**>(node + 8);
        void* y2 = *reinterpret_cast<void**>(node + 0x0C);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(y2) + 8) = x2;
        *reinterpret_cast<void**>(node + 8) = 0;
        *reinterpret_cast<void**>(node + 0x0C) = 0;
    } else {
        void* p = *reinterpret_cast<void**>(node + 4);
        if (p != 0) {
            void** vt = *reinterpret_cast<void***>(p);
            reinterpret_cast<void(*)(void*)>(vt[0])(p);
        }
        void* o = *reinterpret_cast<void**>(node);
        void* p2 = *reinterpret_cast<void**>(node + 4);
        void** vo = *reinterpret_cast<void***>(o);
        reinterpret_cast<void(*)(void*, void*)>(vo[1])(o, p2);
    }
    *reinterpret_cast<void**>(node + 4) = 0;
    node = reinterpret_cast<uint8_t*>(sibling);
    *reinterpret_cast<void**>(owner + 8) = saved;
}
return arg0;
}
