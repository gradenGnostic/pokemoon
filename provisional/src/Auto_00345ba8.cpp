// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00344fac(void* arg0);
extern "C" void Auto_00345ba8(void* arg0) __asm__("Auto_00345ba8");
extern "C" void Auto_00345ba8(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint8_t i;
for (i = 0; i < base[4]; i = (uint8_t)(i + 1u)) {
    void* obj = *reinterpret_cast<void**>(base + 0x0Cu + (uint32_t)i * 4u);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
}
for (i = 0; i < base[5]; i = (uint8_t)(i + 1u)) {
    void* obj = *reinterpret_cast<void**>(base + 0x18u + (uint32_t)i * 4u);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
}
for (i = 0; i < base[6]; i = (uint8_t)(i + 1u)) {
    void* obj = *reinterpret_cast<void**>(base + 0x24u + (uint32_t)i * 4u);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
}
for (i = 0; i < base[7]; i = (uint8_t)(i + 1u)) {
    void** slot = reinterpret_cast<void**>(base + 0x30u + (uint32_t)i * 4u);
    void* obj = *slot;
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
    FUN_00344fac(*slot);
}
for (i = 0; i < base[8]; i = (uint8_t)(i + 1u)) {
    void* obj = *reinterpret_cast<void**>(base + 0x34u + (uint32_t)i * 4u);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
}
for (i = 0; i < base[9]; i = (uint8_t)(i + 1u)) {
    void* obj = *reinterpret_cast<void**>(base + 0x38u + (uint32_t)i * 4u);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(vtable))(obj);
}
}
