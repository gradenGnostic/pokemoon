// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00348bfc(void* arg0, uint32_t arg1) __asm__("Auto_00348bfc");
extern "C" uint32_t Auto_00348bfc(void* arg0, uint32_t arg1) {
(*(void (**)(void*, uint32_t, uint32_t))(*(uint32_t*)arg0 + 0x20))(arg0, arg1, arg1);
*(uint32_t*)((uint8_t*)arg0 + 0x54) = 0;
return 0;
}
