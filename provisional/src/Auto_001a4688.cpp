// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050(void*);
void fn_0x1823e0(void*);
extern uint8_t g_001a46c0[];
extern uint8_t g_001a46c8[];
extern "C" void Auto_001a4688(void* arg0, uint32_t arg1) __asm__("Auto_001a4688");
extern "C" void Auto_001a4688(void* arg0, uint32_t arg1) {
void* r0 = fn_0x232050(arg0);
void* r5;
if (r0 != 0) {
    r5 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc)) + 0x50);
} else {
    r5 = reinterpret_cast<void*>(0x50);
}
void* vt = *reinterpret_cast<void**>(r5);
void (*f8)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8);
f8(r5);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x68) = arg1;
float f0 = *reinterpret_cast<float*>(g_001a46c0);
float f1 = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(g_001a46c0) + 4);
uint8_t local[8] = {0, 0, 0, 0, 0, 0, 0, 0};
fn_0x1823e0(local);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x40) = *reinterpret_cast<uint32_t*>(local + 0);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x44) = *reinterpret_cast<uint32_t*>(local + 4);
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x50) = f0;
*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(arg0) + 0x54) = f1;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x58) = g_001a46c8;
void* vt2 = *reinterpret_cast<void**>(r5);
void (*f12)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt2) + 0xc);
f12(r5);
}
