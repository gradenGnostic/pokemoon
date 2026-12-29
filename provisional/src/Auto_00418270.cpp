// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_004111A4(void* arg0, uint32_t arg1, void* arg2);
extern "C" void* Auto_00418270(uint8_t* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00418270");
extern "C" void* Auto_00418270(uint8_t* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint32_t local = *(uint32_t*)((uint8_t*)(*(uint32_t*)((uint8_t*)arg0 + 4)) + 0xE8) + arg1 * 0x2B0;
sub_004111A4(&local, arg2, arg3);
return &local;
}
