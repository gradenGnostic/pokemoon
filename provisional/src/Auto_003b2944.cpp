// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b23f8(void*);
void FUN_003b20d8(void*, void*, uint32_t);
extern "C" void Auto_003b2944(uint32_t* arg0) __asm__("Auto_003b2944");
extern "C" void Auto_003b2944(uint32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* a = *reinterpret_cast<void**>(self);
void* b = *reinterpret_cast<void**>(a);
void** vt = *reinterpret_cast<void***>(b);
void* res = reinterpret_cast<void*(*)(void*, uint32_t, uint32_t)>(vt[0])(b, 0x60u, 4u);
if (res != (void*)0) FUN_003b23f8(res);
*reinterpret_cast<void**>(self + 0x1c) = res;
uint8_t byte4 = self[4];
void* field0 = *reinterpret_cast<void**>(self);
FUN_003b20d8(res, field0, byte4);
self[0x20] = 0;
}
