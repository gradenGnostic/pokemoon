// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00357708();
void FUN_00241f3c(void *arg0);
int32_t FUN_00478fb4(const void *arg0, const void *arg1);
uint16_t FUN_004842c0(const void *arg0);
uint8_t FUN_004842dc(const void *arg0);
uint8_t FUN_00484288(const void *arg0);
uint8_t FUN_004842a4(const void *arg0);
uint8_t FUN_004842f8(const void *arg0);
uint32_t FUN_003c8a34(void *arg0);
void FUN_003c88dc(void *arg0, uint32_t arg1, uint32_t arg2, void *arg3, uint32_t arg4, uint32_t arg5);
extern "C" void Auto_004afebc(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004afebc");
extern "C" void Auto_004afebc(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *base = arg0 - 0x18;
uint8_t *p = *(uint8_t **)(arg0 + 0x14);
*(uint32_t *)(p + 0x2ba8) = arg2;
*(uint32_t *)(p + 0x2bac) = arg3;
uint8_t *obj = *(uint8_t **)(base + 0x30);
if (*(uint32_t *)(obj + 0x7c) != 0) {
    *(base + 0x38) = 1;
} else {
    uint8_t *ctx = (uint8_t *)FUN_00357708();
    *(p + 0x2ba0) = 1;
    uint8_t buf[8];
    FUN_00241f3c(buf);
    if (FUN_00478fb4(*(uint8_t **)(ctx + 0x138), buf) != 0) {
        *(uint16_t *)(p + 0x2bb8) = FUN_004842c0(buf);
        *(p + 0x2bba) = FUN_004842dc(buf);
        *(p + 0x2bbb) = FUN_00484288(buf);
        *(p + 0x2bbc) = FUN_004842a4(buf);
        *(p + 0x2bbd) = FUN_004842f8(buf);
    }
    uint32_t v = FUN_003c8a34(obj);
    FUN_003c88dc(obj, v, 1, obj, arg2, arg3);
    *(base + 0x38) = 1;
}
}
