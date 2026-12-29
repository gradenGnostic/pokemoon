// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
extern "C" uint32_t Auto_0019dcbc(void* arg0) __asm__("Auto_0019dcbc");
extern "C" uint32_t Auto_0019dcbc(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
void* r0 = FUN_00232050();
if (r0) {
    r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc);
}
void* r5 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r0) + 0x50);
void** vt = *reinterpret_cast<void***>(r5);
reinterpret_cast<void(*)(void*)>(vt[2])(r5);
uint16_t a = *reinterpret_cast<uint16_t*>(base + 0x38);
uint16_t b = *reinterpret_cast<uint16_t*>(base + 0x30);
uint16_t c = *reinterpret_cast<uint16_t*>(base + 0x20);
uint32_t r6 = 0;
int16_t diff = static_cast<int16_t>(b - a);
if (diff < c) {
    void* root = *reinterpret_cast<void**>(base + 0x14);
    void* node = root;
    void* child = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(root) + 4);
    while (child) {
        uint16_t key = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(child) + 0x14);
        int16_t cmpv = static_cast<int16_t>(b - key);
        if (cmpv <= 0) {
            node = child;
            child = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(child) + 8);
        } else {
            child = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(child) + 0xc);
        }
    }
    if (node != root) {
        uint16_t key = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(node) + 0x14);
        if (static_cast<int16_t>(key - b) > 0) node = root;
    }
    if (node != root) {
        *reinterpret_cast<uint16_t*>(base + 0x30) = static_cast<uint16_t>(b + 1);
        r6 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node) + 0x18);
    }
}
vt = *reinterpret_cast<void***>(r5);
reinterpret_cast<void(*)(void*)>(vt[3])(r5);
return r6;
}
