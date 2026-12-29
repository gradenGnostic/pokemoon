// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00447298(void* arg0, int32_t arg1) __asm__("Auto_00447298");
extern "C" void Auto_00447298(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* p = self + 4;
*(void**)self = p;
*(void**)(self + 4) = p;
*(void**)(self + 8) = p;
*(void**)(self + 0xc) = p;
*(uint8_t*)(self + 0x10) = 0;
*(void**)(self + 0x14) = p;
*(int32_t*)(self + 0x20) = arg1;
*(void**)(self + 0x18) = p;
*(uint32_t*)(self + 0x1c) = 0;
}
