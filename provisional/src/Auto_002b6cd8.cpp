// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b6cd8(void* arg0, uint32_t arg1) __asm__("Auto_002b6cd8");
extern "C" void Auto_002b6cd8(void* arg0, uint32_t arg1) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint32_t* cur = *reinterpret_cast<uint32_t**>(base + 4);
uint32_t* head = reinterpret_cast<uint32_t*>(base + 4);
while (cur != head) {
    uint8_t* node = reinterpret_cast<uint8_t*>(cur);
    uint8_t* obj = node - 0x110;
    cur = *reinterpret_cast<uint32_t**>(node);
    reinterpret_cast<void(*)(void*, uint32_t)>((uintptr_t)0x002B18FC)(obj, arg1);
    reinterpret_cast<void(*)(void*, void*)>((uintptr_t)0x00287F60)(arg0, node);
    reinterpret_cast<void(*)(void*, void*)>((uintptr_t)0x002B19FC)(obj, arg0);
    head = reinterpret_cast<uint32_t*>(base + 4);
}
}
