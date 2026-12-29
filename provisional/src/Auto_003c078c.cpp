// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00107374(uint32_t arg0);
uint32_t FUN_00341ebc(uint32_t arg0);
uint32_t FUN_0033fe48(uint32_t arg0, void* arg1);
extern "C" uint32_t Auto_003c078c(uint32_t* arg0, int32_t arg1) __asm__("Auto_003c078c");
extern "C" uint32_t Auto_003c078c(uint32_t* arg0, int32_t arg1) {
uint8_t buf[60] = {0};
uint32_t tmp;
uint32_t r;

tmp = FUN_00107374(7);
buf[0x0c] = 0xff;
buf[0x0d] = 0x10;
*(uint32_t *)(buf + 0x00) = 0;
*(uint32_t *)(buf + 0x10) = 0;
*(uint32_t *)(buf + 0x14) = 0;
*(uint32_t *)(buf + 0x18) = 0;
*(uint32_t *)(buf + 0x1c) = 4;
*(uint32_t *)(buf + 0x20) = 0;
*(uint32_t *)(buf + 0x24) = 0;
buf[0x28] = 0;
*(uint32_t *)(buf + 0x2c) = 0;
*(uint32_t *)(buf + 0x30) = 0;
*(uint32_t *)(buf + 0x34) = 0;
*(uint32_t *)(buf + 0x38) = 0;
*(uint32_t *)(buf + 0x04) = 0x3c;
*(uint32_t *)(buf + 0x08) = (uint32_t)arg1;
*(uint32_t *)(buf + 0x10) = arg0[0];
*(uint32_t *)(buf + 0x20) = tmp;
*(uint32_t *)(buf + 0x14) = arg0[1];
r = FUN_00341ebc(arg0[1]);
return FUN_0033fe48(r, buf);
}
