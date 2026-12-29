// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003f467c(void* arg0, void* arg1);
uint8_t* FUN_00317db8(void* arg0, void* arg1);
uint8_t* FUN_00443cf4(void* arg0);
void FUN_003f0c08(void* arg0, void* arg1);
void FUN_00317d8c(void* arg0, void* arg1);
void* FUN_00107374(uint32_t arg0);
void FUN_00354578(void* arg0, void* arg1, void* arg2);
void FUN_00443958(void* arg0, void* arg1);
void FUN_00354704(void* arg0);
extern void* PTR_002D5E88;
extern "C" void Auto_002d5d58(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002d5d58");
extern "C" void Auto_002d5d58(uint8_t* arg0, uint8_t* arg1) {
uint8_t* lvar6 = *(uint8_t**)(arg0 + 0x20);
void* lvar7 = FUN_003f0bb8(lvar6);
uint8_t* lvar4 = (uint8_t*)FUN_00105500(0x150u, lvar7);
if (lvar4 != 0) {
    lvar7 = FUN_003f0bb8(lvar6);
    uint8_t* obj = (uint8_t*)FUN_003f467c(lvar4, lvar7);
    *(void**)obj = PTR_002D5E88;
    *(uint32_t*)(obj + 0x18) = 0;
    uint8_t* p = FUN_00317db8(obj + 0x1c, lvar7);
    p = FUN_00317db8(p + 0x10, lvar7);
    obj = p - 0x2c;
    *(uint32_t*)(obj + 0x3c) = 0;
    *(uint32_t*)(obj + 0x40) = 0;
    obj[0x44] = 0;
    obj[0x45] = 0;
    *(uint32_t*)(obj + 0x48) = 0;
    obj[0x4c] = 0;
    obj[0x50] = 0;
    obj[0x51] = 0;
    *(uint32_t*)(obj + 0x54) = 0;
    *(uint32_t*)(obj + 0x58) = 0;
    obj[0x5c] = 0;
    *(uint32_t*)(obj + 0x60) = 0;
    *(uint16_t*)(obj + 0x64) = 0;
    *(uint32_t*)(obj + 0x68) = 0;
    obj[0x6c] = 0;
    *(uint32_t*)(obj + 0x70) = 0;
    *(uint32_t*)(obj + 0x74) = 0;
    *(uint32_t*)(obj + 0x78) = 0;
    *(uint32_t*)(obj + 0x7c) = 0;
    lvar4 = FUN_00443cf4(obj + 0x80) - 0x80;
}
FUN_003f0c08(lvar6, lvar4);
FUN_00317d8c(lvar4 + 0x2c, *(void**)arg1);
*(uint32_t*)(lvar4 + 0x3c) = *(uint32_t*)(arg1 + 4);
*(uint32_t*)(lvar4 + 0x40) = *(uint32_t*)(arg1 + 8);
void* tmp2 = FUN_00107374(0xbu);
uint8_t tmp[20];
FUN_00354578(tmp, arg1 + 0xc, tmp2);
FUN_00443958(lvar4 + 0x80, tmp);
FUN_00354704(tmp);
}
