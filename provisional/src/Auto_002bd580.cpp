// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108304(void*);
void FUN_00287f60(void*, void*);
void FUN_002c2ed8(void*, void*);
extern "C" void Auto_002bd580(void* arg0) __asm__("Auto_002bd580");
extern "C" void Auto_002bd580(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
FUN_00108304(self + 0x70);
uint8_t* node = *reinterpret_cast<uint8_t**>(self + 0x88);
uint8_t* head = self + 0x88;
while (node != head) {
uint8_t* obj = node - 0x50;
uint8_t* next = *reinterpret_cast<uint8_t**>(node);
FUN_00108304(obj + 0x0c);
FUN_00287f60(self + 0x84, node);
if (obj != 0) {
void** vtable = *reinterpret_cast<void***>(obj);
reinterpret_cast<void(*)(void*)>(vtable[0])(obj);
FUN_002c2ed8(self + 0x90, obj);
}
node = next;
}
void* p = *reinterpret_cast<void**>(self + 0x14);
if (p != 0) {
void** vtable = *reinterpret_cast<void***>(p);
reinterpret_cast<void(*)(void*)>(vtable[14])(p);
*reinterpret_cast<void**>(self + 0x14) = 0;
}
}
