// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0048cd64(void* arg0);
void* FUN_00105500(uint32_t size, int32_t arg1);
int32_t FUN_004995bc(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_004995fc(void* arg0, uint32_t arg1, int32_t arg2);
int32_t FUN_004996b8(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_002dbd9c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5) __asm__("Auto_002dbd9c");
extern "C" void* Auto_002dbd9c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5) {
uint8_t* self = (uint8_t*)arg0;
*(void**)(self + 0x00) = arg1;
*(uint32_t*)(self + 0x04) = arg2;
*(uint32_t*)(self + 0x08) = arg3;
*(uint32_t*)(self + 0x0C) = arg4;
self[0x10] = arg5;
self[0x11] = 1;
self[0x12] = 0;
self[0x13] = 0;
self[0x14] = 8;
self[0x15] = 8;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint16_t*)(self + 0x28) = 0;
*(uint16_t*)(self + 0x2A) = 0;
*(uint32_t*)(self + 0x2C) = 0;
self[0x30] = 8;
self[0x31] = 8;
*(uint32_t*)(self + 0x34) = 0;
*(uint32_t*)(self + 0x38) = 0;
*(uint32_t*)(self + 0x3C) = 10;
*(uint32_t*)(self + 0x40) = 10;
int32_t tmp = FUN_0048cd64(arg1);
void* allocated = FUN_00105500(0x1Cu, tmp);
if (allocated != 0) {
    uint8_t* sub = (uint8_t*)allocated;
    *(void**)(sub + 0x00) = *(void**)(self + 0x00);
    *(uint32_t*)(sub + 0x04) = *(uint32_t*)(self + 0x08);
    sub[0x08] = 8;
    *(uint32_t*)(sub + 0x0C) = 0;
    *(uint32_t*)(sub + 0x10) = 0;
    *(uint32_t*)(sub + 0x14) = 0;
    int32_t r = FUN_004995bc(*(void**)(sub + 0x00), 0xB7u, 0u);
    *(int32_t*)(sub + 0x0C) = r;
    int32_t r2 = FUN_004995fc(*(void**)(sub + 0x00), 0x50u, r);
    *(int32_t*)(sub + 0x10) = r2;
    *(void**)(self + 0x34) = allocated;
} else {
    *(void**)(self + 0x34) = 0;
}
*(int32_t*)(self + 0x2C) = FUN_004996b8(*(void**)(self + 0x00), 0xB5u, 0u);
return arg0;
}
