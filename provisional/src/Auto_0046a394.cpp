// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00472550(void* arg0, void* arg1);
uint32_t FUN_004aa728(void);
void* FUN_003e6a1c(void* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_004aac34(void* arg0, void* arg1);
void* FUN_00357748(void);
void* FUN_0040c1c4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_0046ada8(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_0046a394(void* arg0, uint32_t arg1) __asm__("Auto_0046a394");
extern "C" void* Auto_0046a394(void* arg0, uint32_t arg1) {
uint8_t stackbuf[0xc8];
void* r7v;
void* r5v;
void* r0v;
uint32_t zero;
zero = 0;
*(uint32_t*)(stackbuf + 0xb0) = 0;
*(uint32_t*)(stackbuf + 0xb4) = 0;
*(uint32_t*)(stackbuf + 0xa8) = arg1;
r7v = FUN_00472550(*(void**)((uint8_t*)arg0 + 0x14), stackbuf + 0xa8);
if (r7v == 0) {
    return r7v;
}
r0v = (void*)(uintptr_t)FUN_004aa728();
if ((uint32_t)(uintptr_t)r0v != 0) {
    return r0v;
}
stackbuf[8] = 7;
stackbuf[9] = 0;
stackbuf[10] = 0;
stackbuf[11] = 0;
*(uint32_t*)(stackbuf + 0x0c) = 0;
r5v = (uint8_t*)FUN_003e6a1c(stackbuf + 0x4c) - 0x3c;
FUN_002fe954(r5v, 0x68);
*(uint32_t*)((uint8_t*)r5v + 0x1c) = 0;
FUN_004aac34(r7v, stackbuf + 8);
r0v = FUN_00357748();
*(uint32_t*)(stackbuf + 0xc0) = 0;
*(uint32_t*)(stackbuf + 0xc4) = 0;
*(uint32_t*)(stackbuf + 0xb8) = arg1;
r0v = FUN_0040c1c4(r0v, stackbuf + 0xb8, 1, 1);
FUN_0046ada8(arg0, stackbuf + 8, r0v, 0, 0, 0);
return (void*)(stackbuf + 0x4c);
}
