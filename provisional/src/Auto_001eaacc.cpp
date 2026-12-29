// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void FUN_002300ac(void*);
extern "C" void Auto_001eaacc(void* arg0, int32_t arg1) __asm__("Auto_001eaacc");
extern "C" void Auto_001eaacc(void* arg0, int32_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
(void)arg1;
void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 0x80)));
if (node != 0) {
void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(node) + 0x80)));
if (child != 0) {
void* vtable = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(node))));
void* fn = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(vtable) + 0x24)));
int32_t r = reinterpret_cast<int32_t(*)(void*)>(fn)(node);
if (r == 0) {
void* node2 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 0x80)));
FUN_00242098(node2);
*reinterpret_cast<uint32_t*>(self + 0x80) = 0;
}
}
}
FUN_002300ac(self);
}
