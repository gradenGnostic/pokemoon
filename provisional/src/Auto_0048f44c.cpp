// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002FEC20(void*, const void*, uint32_t);
extern "C" void Auto_0048f44c(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_0048f44c");
extern "C" void Auto_0048f44c(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) {
sub_002FEC20(*(void**)((uint8_t*)arg1 + 4), *(const void**)((uint8_t*)arg0 + 4), 0xDC);
*(uint16_t*)arg1 = *(uint16_t*)arg0;
*((uint8_t*)arg1 + 2) = *((uint8_t*)arg0 + 2);
*((uint8_t*)arg1 + 8) = *((uint8_t*)arg0 + 8);
(void)arg2;
(void)arg3;
}
