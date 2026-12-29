// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00175f7c(void*);
void FUN_0030181c(void*);
extern "C" void Auto_00168dd8(uint8_t* arg0) __asm__("Auto_00168dd8");
extern "C" void Auto_00168dd8(uint8_t* arg0) {
uint8_t* self = arg0;
uint32_t lit0 = *reinterpret_cast<uint32_t*>(0x00168E58);
*(uint32_t*)(self + 8) = 0;
*(uint32_t*)self = lit0;
for (uint32_t i = 0; i < 5; ++i) {
    void* p = *(void**)(self + 0x0c + i * 4);
    if (p != 0) {
        void** vt = *(void***)p;
        ((void(*)(void*))vt[12])(p);
    }
}
uint8_t* r0 = self + 0xf4;
uint32_t lit1 = *reinterpret_cast<uint32_t*>(0x00168E5C);
*(uint32_t*)r0 = lit1;
if (*(uint32_t*)(r0 + 0x24) != 0) *(uint32_t*)(r0 + 0x24) = 0;
uint8_t* a = (uint8_t*)FUN_00175f7c(r0);
uint8_t* b = a - 0x3c;
*(uint32_t*)b = lit1;
if (*(uint32_t*)(b + 0x24) != 0) *(uint32_t*)(b + 0x24) = 0;
uint8_t* c = (uint8_t*)FUN_00175f7c(b);
FUN_0030181c(c - 0xb8);
}
