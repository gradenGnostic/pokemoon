// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_002e954c;
void FUN_001048b4(void);
void* FUN_004a3220(void);
extern "C" void* Auto_002e94dc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_002e94dc");
extern "C" void* Auto_002e94dc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = PTR_002e954c;
self[4] = 0;
*(uint32_t*)(self + 8) = 0;
*(uint16_t*)(self + 0x0c) = 0;
*(uint16_t*)(self + 0x0e) = 0;
*(uint16_t*)(self + 0x14) = 0;
*(uint16_t*)(self + 0x16) = 0;
*(uint32_t*)(self + 0x18) = 0;
self[0x1c] = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x2c) = arg1;
*(uint32_t*)(self + 0x30) = 0;
*(void**)(self + 0x34) = arg4;
*(uint32_t*)(self + 0x38) = 0;
*(uint32_t*)(self + 0x24) = arg2;
*(uint32_t*)(self + 0x28) = arg3;
self[0x3c] = 0;
void* r0 = (void*)(self + 0x34);
if (arg4 == 0) {
    FUN_001048b4();
    r0 = FUN_004a3220();
    *(void**)(self + 0x34) = r0;
}
return r0;
}
