// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002dfec8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_002e00d8(void* arg0);
void FUN_002d3d10(void* arg0);
void FUN_002da164(void* arg0, uint32_t arg1);
void FUN_002da91c(void* arg0, uint32_t arg1);
void FUN_002e6b00(void* arg0, uint32_t arg1);
void FUN_002e13d4(void* arg0, uint32_t arg1);
extern "C" void Auto_002e1eb8(void* arg0) __asm__("Auto_002e1eb8");
extern "C" void Auto_002e1eb8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a8 = *(uint8_t**)(self + 0xA8);
if (*(int32_t*)(a8 + 0x30) == 3) {
    FUN_002da91c(a8, 1);
    FUN_002e13d4(self, 4);
    return;
}
void* d0 = *(void**)(self + 0xD0);
FUN_002dfec8(d0, 0, 0x48, 8);
FUN_002e00d8(*(void**)(self + 0xD0));
FUN_002d3d10(*(void**)(self + 0xD0));
FUN_002da164(*(void**)(self + 0xA8), 4);
FUN_002da91c(*(void**)(self + 0xA8), 1);
uint8_t* obj88 = *(uint8_t**)(self + 0x88);
(*(void (**)(void*))((*(uint8_t**)obj88) + 0x14))(obj88);
FUN_002e6b00(self, 0);
}
