// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00497608(void* arg0, uint32_t arg1);
void FUN_003aabfc(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_003ab00c(void* arg0, uint32_t arg1);
void FUN_003ab748(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_003a9b34(void* arg0) __asm__("Auto_003a9b34");
extern "C" uint32_t Auto_003a9b34(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t state = self[0x18];
if (state == 2) {
    if (FUN_00497608(*(void**)(self + 0x0c), *(uint32_t*)(self + 0x54)) == 0) return 0;
    if (FUN_00497608(*(void**)(self + 0x0c), *(uint32_t*)(self + 0x60)) == 0) return 0;
} else if (state == 4 || state == 5) {
    if (self[0x19] != 0) {
        FUN_003aabfc(*(void**)(self + 4), (uint32_t)self[0x50], 0);
    } else {
        FUN_003ab748(*(void**)(self + 4), (uint32_t)self[8], *(uint32_t*)(self + 0x10), 0);
    }
}
FUN_003ab00c(self, 0);
self[0x18] = 1;
self[0x70] = 0;
return 1;
}
