// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f60(void* arg0, void* arg1);
void FUN_002c2ea4(void* arg0, void* arg1, void* arg2);
extern float DAT_002AC98C;
extern float DAT_002AC990;
extern uint32_t DAT_002AC994;
extern "C" uint8_t Auto_002ac900(void* arg0) __asm__("Auto_002ac900");
extern "C" uint8_t Auto_002ac900(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x38) == 0) {
    return 0;
}
*(uint32_t*)(self + 0x1C) = 0x20;
*(float*)(self + 0x20) = DAT_002AC98C;
*(float*)(self + 0x24) = DAT_002AC990;
*(uint32_t*)(self + 0x28) = 0xFFFFFFFFu;
*(uint32_t*)(self + 0x18) = DAT_002AC994;
while (*(void**)(self + 0x0C) != (void*)0) {
    FUN_00287f60((void*)(self + 0x0C), *(void**)(self + 0x14));
}
FUN_002c2ea4((void*)(self + 0x08), *(void**)(self + 0x2C), *(void**)(self + 0x30));
*(void**)(self + 0x2C) = (void*)0;
*(void**)(self + 0x30) = (void*)0;
*(uint32_t*)(self + 0x34) = 0;
*(uint8_t*)(self + 0x38) = 0;
return 1;
}
