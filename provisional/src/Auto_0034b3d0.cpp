// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0051febc(void);
void* FUN_0034f104(void);
void* FUN_00349258(void*);
extern uint32_t* PTR_DAT_0034b460;
extern "C" void* Auto_0034b3d0() __asm__("Auto_0034b3d0");
extern "C" void* Auto_0034b3d0() {
if (FUN_0051febc() != 0) {
    (void)0;
}
*PTR_DAT_0034b460 = *PTR_DAT_0034b460 + 1;
void* obj = FUN_0034f104();
uint8_t* vtbl = *(uint8_t**)obj;
void* (*fn)(void*, uint32_t) = *(void* (**)(void*, uint32_t))(vtbl + 8);
void* r4 = fn(obj, 0x48u);
if (r4 == 0) {
    r4 = 0;
} else {
    r4 = FUN_00349258(r4);
}
if (FUN_0051febc() != 0) {
    (void)0;
}
return r4;
}
