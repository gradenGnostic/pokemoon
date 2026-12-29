// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_003bc2b4[];
extern uint8_t g_003bc2b8[];
extern const uint8_t g_003bc2bc[];
void sub_00100260(void* arg0, const void* arg1, uint32_t arg2, void* arg3);
void sub_003bbfb4(void* arg0, uint32_t arg1, const void* arg2);
extern "C" void Auto_003bc26c(uint8_t* arg0, const uint16_t* arg1, int32_t arg2) __asm__("Auto_003bc26c");
extern "C" void Auto_003bc26c(uint8_t* arg0, const uint16_t* arg1, int32_t arg2) {
void* base = (arg2 != 0) ? *(void**)g_003bc2b4 : *(void**)g_003bc2b8;
uint32_t val = (uint32_t)(*arg1) + 0x64u;
uint8_t buf[16];
sub_00100260((void*)buf, (const void*)g_003bc2bc, val, base);
sub_003bbfb4((void*)(arg0 + 12), 8u, (const void*)buf);
}
