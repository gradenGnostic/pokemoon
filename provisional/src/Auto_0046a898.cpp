// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_004aaa40(void* arg0);
void FUN_00356704(void* arg0, const void* arg1, uint32_t arg2);
uint32_t FUN_003d18a0(void);
void FUN_003dbc2c(void* arg0);
void FUN_0046817c(void* arg0, void* arg1);
void FUN_0046940c(void* arg0, uint32_t arg1);
extern "C" void Auto_0046a898(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0046a898");
extern "C" void Auto_0046a898(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base;
uint8_t* r8p;
uint8_t buf[48];
uint32_t i;
uint32_t mode;
uint32_t val;
uint64_t ts;
base = (uint8_t*)arg0;
r8p = *(uint8_t**)(base + 0x14) + 8;
for (i = 0; i < 48; i++) {
    buf[i] = 0;
}
ts = FUN_004aaa40(r8p);
*(uint32_t*)(buf + 0) = (uint32_t)ts;
*(uint32_t*)(buf + 4) = (uint32_t)(ts >> 32);
*(uint32_t*)(buf + 0x0c) = 0;
*(uint16_t*)(buf + 0x10) = 0;
FUN_00356704(buf + 0x12, r8p + 0x10, 0x0d);
buf[0x2e] = (uint8_t)arg2;
*(uint16_t*)(buf + 0x2c) = *(uint16_t*)(base + 0x7c);
*(uint16_t*)(base + 0x7c) = (uint16_t)(*(uint16_t*)(base + 0x7c) + 1);
for (i = 0; i < 0x30; i++) {
    base[0x40 + i] = buf[i];
}
mode = FUN_003d18a0();
val = ((arg3 * 15) << 1);
*(uint32_t*)(base + 0x48) = val;
if (mode == 2) {
    *(void**)(base + 0x70) = arg1;
    *(uint32_t*)(base + 0x78) = 0;
    FUN_003dbc2c(*(void**)(base + 0x18));
    return;
}
FUN_0046817c(r8p, base + 0x40);
FUN_0046940c(arg0, 0);
if (arg1 != 0) {
    void (**vptr)(void*);
    vptr = *(void (***)(void*))arg1;
    vptr[2](arg1);
}
}
