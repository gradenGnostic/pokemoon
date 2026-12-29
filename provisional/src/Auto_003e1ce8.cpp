// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357728(void);
int32_t FUN_004a35a0(void*);
void FUN_004098bc(void*);
extern "C" uint32_t Auto_003e1ce8(void* arg0) __asm__("Auto_003e1ce8");
extern "C" uint32_t Auto_003e1ce8(void* arg0) {
if (FUN_00357728() && *((int8_t*)FUN_00357728() + 8) && FUN_004a35a0(FUN_00357728())) {
    FUN_004098bc(FUN_00357728());
    return 0;
}
if (*((uint8_t*)arg0 + 0x25) && !*((uint8_t*)arg0 + 0x27)) return 1;
return 0;
}
