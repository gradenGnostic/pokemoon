// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0024fe20;
extern "C" uint32_t Auto_0024fdd8(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0024fdd8");
extern "C" uint32_t Auto_0024fdd8(void* arg0, void* arg1, int32_t arg2) {
int32_t i; uint32_t val; if ((int32_t)arg2 <= 0) return 0; for (i = 0; i < (int32_t)arg2; i = i + 1) { val = (uint32_t)*(uint16_t*)((uint8_t*)arg1 + (uint32_t)i * 2); if (val == 0) return 0; if (val == 0x40 || val == DAT_0024fe20) return 1; } return 0;
}
