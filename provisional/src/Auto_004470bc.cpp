// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00447148(void* arg0, void* arg1);
extern "C" void Auto_004470bc(void* arg0) __asm__("Auto_004470bc");
extern "C" void Auto_004470bc(void* arg0) {
FUN_00447148(arg0, *(void**)arg0);
void* p = (uint8_t*)arg0 + 4;
*(void**)((uint8_t*)arg0 + 0x0c) = p;
*(void**)arg0 = p;
*(void**)((uint8_t*)arg0 + 0x18) = p;
*(uint32_t*)((uint8_t*)arg0 + 0x1c) = 0;
*(void**)((uint8_t*)arg0 + 0x14) = p;
}
