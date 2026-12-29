// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00324b28(void* arg0, uint32_t arg1) __asm__("Auto_00324b28");
extern "C" uint32_t Auto_00324b28(void* arg0, uint32_t arg1) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x0C);
if (v == 0) return 1;
return ((uint32_t(*)(uint32_t, void*))(uintptr_t)0x00324A74)(v, arg0);
}
