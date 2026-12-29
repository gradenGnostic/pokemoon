// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00358174(void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint8_t* off_003EAC00;
extern "C" void Auto_003eabcc(void* arg0) __asm__("Auto_003eabcc");
extern "C" void Auto_003eabcc(void* arg0) {
void* r = FUN_00358174(arg0, -2, 0x50000u, 0u, 0u, 0u);
*(void**)(off_003EAC00 + 8) = r;
}
