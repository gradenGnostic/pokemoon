// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b74ec(void*);
void* FUN_002b6e4c(void*, uint32_t);
uint32_t FUN_002bd07c(void*, void*);
uint32_t FUN_002bd39c(void*, void*);
void FUN_002b716c(void*, void*);
void* FUN_002b7190(void*, uint32_t);
extern "C" void* Auto_002bda6c(void* arg0) __asm__("Auto_002bda6c");
extern "C" void* Auto_002bda6c(void* arg0) {
uint8_t* v6 = *(uint8_t**)((uint8_t*)arg0 + 0x1c);
uint8_t* v5 = (uint8_t*)FUN_002b74ec(arg0);
uint8_t* v4 = (uint8_t*)FUN_002b6e4c(v5, 15);
*(uint32_t*)(v4 + 0x0c) = *(uint32_t*)(v5 + 0x184);
v4[4] = 0x2a;
{
    uint8_t v0 = v6[0x1c];
    uint32_t r;
    if (v0 == 0) {
        r = FUN_002bd07c(v6, v4);
    } else if (v0 == 1) {
        r = FUN_002bd39c(v6, v4);
    } else {
        r = 0;
    }
    v4[0x14] = (uint8_t)r;
}
FUN_002b716c(v5, v4);
return FUN_002b7190(v5, 1);
}
