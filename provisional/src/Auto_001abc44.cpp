// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001abcf8;
extern void* DAT_001abcfc;
extern uint32_t* PTR_001abd00;
void* FUN_00190d9c(uint32_t arg0);
void* FUN_00241f3c(void* arg0);
void FUN_00241f4c(void* arg0, uint32_t arg1);
extern "C" void* Auto_001abc44(void* arg0) __asm__("Auto_001abc44");
extern "C" void* Auto_001abc44(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(void**)(base + 0x00) = DAT_001abcf8;
*(uint8_t*)(base + 0x04) = 0;
*(uint8_t**)(base + 0x30) = 0;
*(uint8_t**)(base + 0x34) = 0;
*(uint8_t**)(base + 0x38) = 0;
uint8_t* buf = (uint8_t*)FUN_00190d9c(0x20u);
*(uint8_t**)(base + 0x30) = buf;
*(uint8_t**)(base + 0x34) = buf;
*(uint8_t**)(base + 0x38) = buf + 0x20;
uint8_t* sub = (uint8_t*)FUN_00241f3c(base + 0x40);
base = sub - 0x40;
*(void**)(base + 0x00) = DAT_001abcfc;
*(uint32_t*)(base + 0x08) = 0;
*(uint32_t*)(base + 0x10) = 0;
*(uint32_t*)(base + 0x14) = 0;
*(uint32_t*)(base + 0x18) = 0;
*(uint32_t*)(base + 0x1C) = 0;
*(uint32_t*)(base + 0x20) = 0;
*(uint32_t*)(base + 0x24) = 0;
*(uint32_t*)(base + 0x28) = 0;
*(uint32_t*)(base + 0x2C) = 0;
uint8_t* v30 = *(uint8_t**)(base + 0x30);
uint8_t* v34 = *(uint8_t**)(base + 0x34);
if (v30 != v34) {
    *(uint8_t**)(base + 0x34) = v30;
}
FUN_00241f4c(base + 0x40, *PTR_001abd00);
return base;
}
