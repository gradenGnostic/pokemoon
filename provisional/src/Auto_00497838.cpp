// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00497ab0(void*, uint32_t);
int32_t FUN_004979d8(void*, void*, uint32_t);
int32_t FUN_00497a3c(void*, void*, uint32_t);
extern "C" int32_t Auto_00497838(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00497838");
extern "C" int32_t Auto_00497838(void* arg0, uint32_t arg1, uint32_t arg2) {
void* r7 = FUN_00497ab0(reinterpret_cast<uint8_t*>(arg0) + 8, arg1 & 0xFFFFu); int32_t r5 = FUN_004979d8(reinterpret_cast<uint8_t*>(arg0) + 0x0C, r7, arg2); int32_t r0 = FUN_00497a3c(reinterpret_cast<uint8_t*>(arg0) + 0x0C, r7, arg2); return r0 - r5;
}
