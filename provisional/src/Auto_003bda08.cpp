// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00341ebc(uint32_t arg0);
void FUN_0033ea04(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_003bda08(uint32_t arg0, uint8_t* arg1) __asm__("Auto_003bda08");
extern "C" void Auto_003bda08(uint32_t arg0, uint8_t* arg1) {
uint8_t buf[0x2c];
*(uint32_t*)(buf + 0x00) = 0;
*(uint32_t*)(buf + 0x04) = 0x19;
*(uint8_t*)(buf + 0x08) = 0x10;
*(uint8_t*)(buf + 0x18) = 0;
*(uint8_t*)(buf + 0x19) = 0;
*(uint8_t*)(buf + 0x10) = 0xff;
*(uint32_t*)(buf + 0x14) = 0;
*(uint8_t*)(buf + 0x1a) = 1;
*(uint32_t*)(buf + 0x1c) = 0;
*(uint32_t*)(buf + 0x20) = 0;
*(uint32_t*)(buf + 0x24) = 0;
*(void**)(buf + 0x0c) = (void*)arg1;
*(uint32_t*)(buf + 0x28) = 0;
uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))((*(uint8_t**)arg1) + 0x34);
uint32_t v = fn(arg1);
*(uint32_t*)(buf + 0x14) = v;
uint8_t* r = FUN_00341ebc(v);
FUN_0033ea04(r, buf);
}
