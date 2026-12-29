// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002fd984(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0045dd68(void* arg0, uint32_t arg1) __asm__("Auto_0045dd68");
extern "C" uint32_t Auto_0045dd68(void* arg0, uint32_t arg1) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 8);
if (v == 0) return 0;
return FUN_002fd984(v, arg1);
}
