// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00306E2C(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0030cc34(void* arg0) __asm__("Auto_0030cc34");
extern "C" uint32_t Auto_0030cc34(void* arg0) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 4);
if (v == 0xFFFFFFFFu) { return 0; }
FUN_00306E2C(v, *(uint32_t*)((uint8_t*)arg0 + 0xC));
return 1;
}
