// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c2d14(uint8_t* arg0);
void FUN_002b24dc(uint8_t* arg0, float arg1);
void FUN_002b85d8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_002c2174(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_002b8cf8(uint8_t* arg0, uint32_t arg1);
void FUN_002b93e4(uint8_t* arg0);
extern float* PTR_002c24d8;
extern "C" void Auto_002c244c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002c244c");
extern "C" void Auto_002c244c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)(arg0 + 0x190) = arg2;
for (int32_t i = 0; i < 4; i++) {
    FUN_002c2d14(arg0 + 0xb4 + i * 0x20);
}
FUN_002b24dc(arg0 + 0x98, *PTR_002c24d8);
*(uint32_t*)(arg0 + 0x16c) = 0;
FUN_002b85d8(*(uint8_t**)(arg0 + 0x1a8), arg1, arg3);
FUN_002c2174(arg0, arg1, arg3);
FUN_002b8cf8(*(uint8_t**)(arg0 + 0x1a8), (uint32_t)*(uint8_t*)(arg0 + 0x197));
FUN_002b93e4(*(uint8_t**)(arg0 + 0x1a8));
*(uint8_t*)(arg0 + 0x139) = 1;
}
