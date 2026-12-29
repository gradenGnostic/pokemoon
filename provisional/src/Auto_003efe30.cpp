// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003EFEA8;
void* FUN_00105500(uint32_t arg0);
void* FUN_0035f274(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4);
extern "C" void* Auto_003efe30(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_003efe30");
extern "C" void* Auto_003efe30(void* arg0, void* arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = PTR_003EFEA8;
*(int32_t*)(self + 0x5c) = 0;
void* p = FUN_00105500(8);
if (p != 0) {
    p = FUN_0035f274(p, self, arg1, 1, arg2);
}
*(void**)(self + 0x58) = p;
int32_t i = 0;
while (i < 10) {
    uint8_t* row = self + i * 4;
    *(int32_t*)(row + 4) = 0;
    *(int32_t*)(row + 0x30) = 0;
    *(int32_t*)(row + 8) = 0;
    *(int32_t*)(row + 0x34) = 0;
    i += 2;
}
*(int32_t*)(self + 0x2c) = 0;
return self;
}
