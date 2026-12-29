// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x1076a8(void*);
void FUN_0x107730(void*);
extern uint8_t GLOBAL_0016A48C[];
extern "C" void Auto_0016a43c(int32_t* arg0) __asm__("Auto_0016a43c");
extern "C" void Auto_0016a43c(int32_t* arg0) {
uint8_t* obj = reinterpret_cast<uint8_t*>(arg0);
void* base = *reinterpret_cast<void**>(obj);
void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(base) + 0x34);
fn(obj);
uint8_t* g = GLOBAL_0016A48C;
uint8_t* r6 = *reinterpret_cast<uint8_t**>(g + 4);
uint8_t* r4 = r6 + 0x30;
FUN_0x1076a8(r4);
*reinterpret_cast<void**>(obj) = *reinterpret_cast<void**>(r6 + 0x24);
*reinterpret_cast<void**>(r6 + 0x24) = obj;
uint32_t val = *reinterpret_cast<uint32_t*>(r6 + 0x2c);
*reinterpret_cast<uint32_t*>(r6 + 0x2c) = val - 1;
FUN_0x107730(r4);
}
