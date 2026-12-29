// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00243570(void*, uint32_t);
extern "C" uint32_t Auto_0047be20(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0047be20");
extern "C" uint32_t Auto_0047be20(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = *(uint32_t*)((uint8_t*)arg0 + 0x58); if (FUN_00243570(&local, local) != 0) return 1; void** vt = (void**)*(void**)arg0; if (((uint32_t (*)(void*))vt[2])(arg0) == 0) return 0; if (((uint32_t (*)(void*))vt[3])(arg0) == 0) return 1; return 0;
}
