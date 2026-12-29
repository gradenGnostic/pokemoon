// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00574228(void*, void*);
extern "C" void Auto_00574228(void* arg0, void* arg1) __asm__("Auto_00574228");
extern "C" void Auto_00574228(void* arg0, void* arg1) {
if (!arg1) return;
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t* node = static_cast<uint8_t*>(arg1);
while (node) {
    FUN_00574228(arg0, *reinterpret_cast<void**>(node + 12));
    *reinterpret_cast<void**>(node + 12) = *reinterpret_cast<void**>(self + 4);
    *reinterpret_cast<void**>(self + 4) = node;
    node = static_cast<uint8_t*>(*reinterpret_cast<void**>(node + 8));
}
}
