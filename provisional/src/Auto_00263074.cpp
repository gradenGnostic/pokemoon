// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_002633da(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" uint32_t Auto_00263074(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_00263074");
extern "C" uint32_t Auto_00263074(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
*(uint32_t*)arg0 = arg1; return f_002633da((uint8_t*)arg0 + 4, arg1, arg2, arg3);
}
