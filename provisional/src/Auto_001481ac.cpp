// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001483a0(void* arg0, uint32_t* arg1);
extern "C" uint32_t Auto_001481ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001481ac");
extern "C" uint32_t Auto_001481ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t idx = 0;
FUN_001483a0((void*)arg0, &idx);
uint32_t val = *(uint32_t*)(arg0 + (idx << 5) - 0x14);
(void)arg1;
(void)arg2;
(void)arg3;
return (val & 4u) ? 1u : 0u;
}
