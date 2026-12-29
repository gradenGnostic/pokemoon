// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00487320(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00487320");
extern "C" uint32_t Auto_00487320(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = 0; uint32_t res = sub_00489da4((uint8_t*)arg0 + 4, &tmp, 2); if (res != 0) return tmp & 0xffu; return 0x40u;
}
