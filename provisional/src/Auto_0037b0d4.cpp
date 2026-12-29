// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0051aa68(void* arg0, void* arg1, void* arg2);
void FUN_001048b4(void* arg0);
extern "C" void Auto_0037b0d4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0037b0d4");
extern "C" void Auto_0037b0d4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local;
void* r = FUN_0051aa68(arg0, *(void**)((uint8_t*)arg1 + 8), &local);
FUN_001048b4(r);
return;
}
