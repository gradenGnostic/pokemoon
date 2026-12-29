// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357708();
void FUN_00241f3c(void*);
int FUN_00478fb4(void*, void*);
uint32_t FUN_004842c0(void*);
uint32_t FUN_004842dc(void*);
uint32_t FUN_00484288(void*);
uint32_t FUN_004842a4(void*);
uint32_t FUN_004842f8(void*);
void* FUN_003c8a34(void*);
void FUN_003c88dc(void*, void*, int, void*, uint32_t, uint32_t);
extern "C" void Auto_003cb96c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003cb96c");
extern "C" void Auto_003cb96c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
void* obj2c = *(void**)(self + 0x2c);
uint32_t* slot = (uint32_t*)((uint8_t*)obj2c + 0x2ba8);
slot[0] = arg2;
slot[1] = arg3;

void* obj30 = *(void**)(self + 0x30);
if (*(void**)((uint8_t*)obj30 + 0x7c) != 0) {
    *(uint8_t*)(self + 0x38) = 1;
} else {
    void* r7 = FUN_00357708();
    obj2c = *(void**)(self + 0x2c);
    *(uint8_t*)((uint8_t*)obj2c + 0x2ba0) = 1;
    alignas(8) uint8_t tmp[8];
    FUN_00241f3c(tmp);
    void* field = *(void**)((uint8_t*)r7 + 0x138);
    if (FUN_00478fb4(field, tmp) != 0) {
        *(uint16_t*)((uint8_t*)obj2c + 0x2bb8) = (uint16_t)FUN_004842c0(tmp);
        *(uint8_t*)((uint8_t*)obj2c + 0x2bba) = (uint8_t)FUN_004842dc(tmp);
        *(uint8_t*)((uint8_t*)obj2c + 0x2bbb) = (uint8_t)FUN_00484288(tmp);
        *(uint8_t*)((uint8_t*)obj2c + 0x2bbc) = (uint8_t)FUN_004842a4(tmp);
        *(uint8_t*)((uint8_t*)obj2c + 0x2bbd) = (uint8_t)FUN_004842f8(tmp);
    }
    void* ret = FUN_003c8a34(obj30);
    FUN_003c88dc(obj30, ret, 1, obj30, arg2, arg3);
    *(uint8_t*)(self + 0x38) = 1;
}
}
