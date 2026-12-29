// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076A8(void* arg0);
void* FUN_00107730(void* arg0);
extern "C" void* Auto_003e5de0(void* arg0) __asm__("Auto_003e5de0");
extern "C" void* Auto_003e5de0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* p = (void*)(base + 0x88);
FUN_001076A8(p);
for (uint32_t i = 0; i < 32; i++) {
    uint8_t* obj = *(uint8_t**)(base + 8 + i * 4);
    if (obj != 0) {
        uint8_t* vt = *(uint8_t**)obj;
        (*(void (**)(void*))(vt + 8))(obj);
    }
}
return FUN_00107730(p);
}
