// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void*, uint32_t);
extern "C" void Auto_0017fbb4(void* arg0, uint32_t arg1) __asm__("Auto_0017fbb4");
extern "C" void Auto_0017fbb4(void* arg0, uint32_t arg1) {
void* r6 = arg0;
uint32_t r8 = arg1;
void* r0 = FUN_00232050(r6, r8);
if (r0 != 0) {
    r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 0xc);
}
void* r7 = (void*)((uint8_t*)r0 + 0x50);
{
    void** vt = *reinterpret_cast<void***>(r7);
    void* fn = *reinterpret_cast<void**>((uint8_t*)vt + 0x8);
    reinterpret_cast<void(*)(void*)>(fn)(r7);
}
{
    void** vt = *reinterpret_cast<void***>(r6);
    void* fn = *reinterpret_cast<void**>((uint8_t*)vt + 0x44);
    reinterpret_cast<void(*)(void*)>(fn)(r6);
}
void* head = *reinterpret_cast<void**>((uint8_t*)r6 + 0x64);
void* node = *reinterpret_cast<void**>((uint8_t*)head + 0x8);
while (node != head) {
    void* obj = *reinterpret_cast<void**>((uint8_t*)node + 0x34);
    void** ovt = *reinterpret_cast<void***>(obj);
    void* fn48 = *reinterpret_cast<void**>((uint8_t*)ovt + 0x48);
    int32_t rv = reinterpret_cast<int32_t(*)(void*)>(fn48)(obj);
    if (rv != -1) {
        void* fn40 = *reinterpret_cast<void**>((uint8_t*)ovt + 0x40);
        reinterpret_cast<void(*)(void*, uint32_t)>(fn40)(obj, r8);
    }
    void* child = *reinterpret_cast<void**>((uint8_t*)node + 0xc);
    if (child != 0) {
        node = child;
        while (*reinterpret_cast<void**>((uint8_t*)node + 0x8) != 0) {
            node = *reinterpret_cast<void**>((uint8_t*)node + 0x8);
        }
    } else {
        void* parent = *reinterpret_cast<void**>((uint8_t*)node + 0x4);
        if (node == *reinterpret_cast<void**>((uint8_t*)parent + 0xc)) {
            do {
                node = parent;
                parent = *reinterpret_cast<void**>((uint8_t*)node + 0x4);
            } while (node == *reinterpret_cast<void**>((uint8_t*)parent + 0xc));
        }
        if (*reinterpret_cast<void**>((uint8_t*)node + 0xc) != parent) {
            node = parent;
        }
    }
    head = *reinterpret_cast<void**>((uint8_t*)r6 + 0x64);
}
{
    void** vt = *reinterpret_cast<void***>(r6);
    void* fn48 = *reinterpret_cast<void**>((uint8_t*)vt + 0x48);
    reinterpret_cast<void(*)(void*)>(fn48)(r6);
}
{
    void** vt = *reinterpret_cast<void***>(r7);
    void* fn0c = *reinterpret_cast<void**>((uint8_t*)vt + 0xc);
    reinterpret_cast<void(*)(void*)>(fn0c)(r7);
}
}
