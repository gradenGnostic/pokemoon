// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b04c4(void);
int32_t FUN_00269244(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
int32_t FUN_00484f90(void* arg0);
int32_t FUN_00484fc0(void* arg0);
extern "C" uint32_t Auto_003af708(void* arg0, uint32_t arg1) __asm__("Auto_003af708");
extern "C" uint32_t Auto_003af708(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t mode = (uint32_t)arg1;
if (*(uint8_t*)(self + 0x52) != 0) {
    uint8_t* held = *(uint8_t**)(self + 0x54);
    if (held != 0) {
        uint8_t* p = (uint8_t*)FUN_003b04c4();
        uint8_t* q = *(uint8_t**)(p + 0);
        uint32_t qVtbl = *(uint32_t*)q;
        (*(void (*)(uint8_t*, uint8_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)qVtbl + 4))(q, held);
        *(uint32_t*)(self + 0x54) = 0;
    }
    *(uint32_t*)(self + 0x58) = 0;
}
*(uint32_t*)(self + 0x5C) = 0;
uint32_t v1 = *(uint32_t*)(self + 0x1C);
uint32_t v2 = *(uint32_t*)(self + 0x20);
int32_t ok = FUN_00269244((void*)(self + 8), v1, v2, mode);
if (ok == 0) {
    return 0;
}
*(uint32_t*)(self + 0x64) = 0;
int8_t flag = (mode != 0) ? *(int8_t*)(self + 0x51) : *(int8_t*)(self + 0x50);
if (flag == 0) {
    return 1;
}
int32_t dimW = FUN_00484f90((void*)(self + 8));
int32_t dimH = FUN_00484fc0((void*)(self + 8));
int32_t targetW;
int32_t targetH;
if (mode != 0) {
    targetW = *(int32_t*)(self + 0x3C);
    targetH = *(int32_t*)(self + 0x40);
} else {
    targetW = *(int32_t*)(self + 0x2C);
    targetH = *(int32_t*)(self + 0x30);
}
int32_t level = 0;
int32_t scaledW = dimW;
int32_t scaledH = dimH;
while (scaledW > targetW || scaledH > targetH) {
    level++;
    int32_t div = 1 << level;
    scaledW = (div + dimW - 1) >> level;
    scaledH = (div + dimH - 1) >> level;
}
*(uint32_t*)(self + 0x64) = (uint32_t)level;
return 1;
}
