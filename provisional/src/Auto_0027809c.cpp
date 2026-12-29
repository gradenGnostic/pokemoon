// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_0027818c;
extern uint8_t* PTR_00278190;
extern void* PTR_00278194;
extern uint32_t* PTR_00278198;
extern void* PTR_0027819c;
extern uint8_t* PTR_002781a0;
extern void FUN_001076a8(void* arg0);
extern void FUN_00107730(void* arg0);
extern void FUN_0010694c(void);
extern uint32_t FUN_00301170(uint32_t arg0);
extern void FUN_00106a70(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00279060(void* arg0, uint32_t arg1, int32_t arg2);
extern void FUN_00278984(void);
extern "C" void Auto_0027809c() __asm__("Auto_0027809c");
extern "C" void Auto_0027809c() {
uint8_t* r4;
uint8_t* r0ptr;
uint32_t r6;
uint8_t r5;
FUN_001076a8(PTR_0027818c);
r4 = PTR_00278190;
if (r4[0] != 0) {
    FUN_00107730(PTR_0027818c);
    return;
}
r5 = 1;
r4[0] = r5;
if (r4[3] == 0) {
    FUN_0010694c();
    r4[3] = r5;
}
r6 = *(uint32_t*)(r4 + 4);
{
    uint32_t r2 = FUN_00301170(r6);
    FUN_00106a70(PTR_00278194, r6, r2, 0);
}
*(uint32_t*)(r4 + 0x14) = *(uint32_t*)(r4 + 0x10);
FUN_00279060(PTR_0027819c, *PTR_00278198, (int32_t)(int8_t)r4[2]);
r0ptr = PTR_002781a0;
*(uint32_t*)(r0ptr + 0x00) = 0;
*(uint32_t*)(r0ptr + 0x08) = 0xFFFFFFFFu;
*(uint32_t*)(r0ptr + 0x04) = 0;
*(uint32_t*)(r0ptr + 0x2c) = 0;
*(uint32_t*)(r0ptr + 0x30) = 0;
*(uint32_t*)(r0ptr + 0x34) = 0;
*(uint32_t*)(r0ptr + 0x38) = 0;
*(uint32_t*)(r0ptr + 0x3c) = 0;
*(uint32_t*)(r0ptr + 0x40) = 0;
*(uint32_t*)(r0ptr + 0x44) = 0;
r0ptr[0x48] = 0;
*(uint32_t*)(r0ptr + 0x4c) = 0;
r0ptr[0x50] = 0;
*(uint32_t*)(r0ptr + 0x58) = 0;
*(uint32_t*)(r0ptr + 0x5c) = 0;
*(uint32_t*)(r0ptr + 0x64) = 0;
*(uint32_t*)(r0ptr + 0x68) = 0;
*(uint32_t*)(r0ptr + 0x6c) = 0;
r0ptr[0x70] = r5;
*(void**)(r4 + 0x1c) = r0ptr;
FUN_00278984();
FUN_00107730(PTR_0027818c);
return;
}
