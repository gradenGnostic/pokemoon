// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e7dec(void* arg0);
void FUN_002e7818(void* arg0);
extern "C" void Auto_002f9258(uint8_t* arg0, int32_t arg1) __asm__("Auto_002f9258");
extern "C" void Auto_002f9258(uint8_t* arg0, int32_t arg1) {
uint8_t* r4 = arg0;
FUN_002e7dec(r4);
FUN_002e7818(r4);
*(uint32_t*)(r4 + 0x14) = 0;
void* obj = *(void**)(r4 + 0xb8);
if (obj != 0) {
    uint8_t* vtbl = *(uint8_t**)obj;
    (*(void(**)(void*))(vtbl + 0x20))(obj);
    *(void**)(r4 + 0xb8) = 0;
}
}
