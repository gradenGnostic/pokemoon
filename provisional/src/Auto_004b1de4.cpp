// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b1de4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004b1de4");
extern "C" void Auto_004b1de4(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) - 4;
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x80);
if (!obj) {
obj = *reinterpret_cast<void**>(r4 + 0x84);
if (!obj) return;
}
void** vptr = *reinterpret_cast<void***>(obj);
void (*fn)(void*, uint32_t) = reinterpret_cast<void(*)(void*, uint32_t)>(vptr[1]);
fn(obj, arg2);
}
