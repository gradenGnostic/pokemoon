// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f467c(void);
void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_004b4aa4(void* arg0);
extern void* DAT_0038E1EC;
extern void* DAT_0038E1F0;
extern "C" void* Auto_0038e128(void* arg0, uint32_t arg1) __asm__("Auto_0038e128");
extern "C" void* Auto_0038e128(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)FUN_003f467c();
*(void**)base = DAT_0038E1EC;
*(uint32_t*)(base + 0x18) = 0;
*(uint32_t*)(base + 0x1c) = 0;
*(uint32_t*)(base + 0x20) = 0;
*(uint8_t*)(base + 0x24) = 0;
*(uint8_t*)(base + 0x28) = 0;
*(uint8_t*)(base + 0x29) = 0;
*(uint32_t*)(base + 0x2c) = 0;
*(uint32_t*)(base + 0x30) = 0;
*(uint32_t*)(base + 0x34) = 0;
uint8_t* sub = (uint8_t*)FUN_00100050(base + 0x38, DAT_0038E1F0, 1, 6);
*(uint32_t*)(sub + 0x20) = 0;
*(uint32_t*)(sub + 0x24) = 0;
*(uint32_t*)(sub + 0x28) = 0;
*(uint32_t*)(sub + 0x14) = 1;
{
    uint8_t* p = sub + 0x14;
    *(uint32_t*)(p + 0x18) = 0;
    *(uint32_t*)(p + 4) = 1;
    *(uint32_t*)(p + 8) = 1;
    *(uint8_t*)(p + 0x0c) = 0;
    *(uint8_t*)(p + 0x0d) = 1;
}
*(uint32_t*)(base + 0x68) = 0;
*(uint32_t*)(base + 0x6c) = 0;
*(uint32_t*)(base + 0x70) = 0;
*(uint8_t*)(base + 0x74) = 0xff;
*(uint32_t*)(base + 0x78) = 0;
FUN_004b4aa4(base + 0x3e);
*(uint32_t*)(base + 0x44) = 0;
*(uint16_t*)(base + 0x48) = 0;
{
    uint32_t i = 0;
    do {
        *(uint8_t*)(base + 0x38 + i) = 0;
        i = i + 1;
    } while (i < 6);
}
return base;
}
