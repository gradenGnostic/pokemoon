// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0035A5B0(uint8_t *arg0);
extern const uint32_t g_literal_00379078;
extern "C" uint8_t* Auto_00379050(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00379050");
extern "C" uint8_t* Auto_00379050(uint8_t* arg0, uint32_t arg1) {
uint8_t *r0 = FUN_0035A5B0(arg0);
*(uint32_t *)(r0 + 0x90) = 0;
*(uint32_t *)(r0 + 0x00) = g_literal_00379078;
*(uint32_t *)(r0 + 0x8c) = arg1;
*(uint32_t *)(r0 + 0x94) = 0;
return r0;
}
