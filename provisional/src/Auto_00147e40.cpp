// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x001461a0(void*,void*);
extern "C" void Auto_00147e40(uint32_t* arg0, int32_t arg1) __asm__("Auto_00147e40");
extern "C" void Auto_00147e40(uint32_t* arg0, int32_t arg1) {
if (arg0 == 0) return;
uint32_t* node = arg0;
uint32_t* next = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 8);
*reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 8) = 0;
while (node != 0) {
    uint32_t* a = *reinterpret_cast<uint32_t**>(node);
    uint32_t* b = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 4);
    uint32_t* c = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 0xc);
    if (a != 0 && c != 0) {
        void (*m)(uint32_t*) = 0;
        if (a != 0) m = reinterpret_cast<void(*)(uint32_t*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a) + 4));
        if (m != 0) m(node);
        f_0x001461a0(c, b);
    }
    uint32_t flag = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node) + 0x10);
    if ((flag & 1) != 0) f_0x001461a0(node, b);
    node = next;
    if (node != 0) {
        next = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 8);
        *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 8) = 0;
    }
}
}
