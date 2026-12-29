// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_001c718c;
extern void* DAT_001c7190;
extern void* DAT_001c7194;
void FUN_001824ac(void*, uint32_t, uint32_t, uint32_t);
void FUN_001c69ec(void*);
void FUN_00525150(void*, uint32_t);
extern "C" uint32_t Auto_001c7100(void* arg0, int32_t arg1) __asm__("Auto_001c7100");
extern "C" uint32_t Auto_001c7100(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v = (uint32_t)arg1;
if (arg1 == 0) {
    v = *(uint32_t*)(DAT_001c718c + 0x58);
}
*(uint32_t*)(self + 0x18) = v;
if (*(uint32_t*)(*(uint8_t**)(self + 0xc)) != 0) {
    FUN_001824ac(DAT_001c7190, 0x16c, 0xe000000eu, 0);
    return 0;
}
*(self + 0x1d) = 0;
*(self + 0x1c) = 1;
FUN_001c69ec(self);
if (*(self + 0x1d) == 0) {
    do {
        FUN_00525150(DAT_001c7194, 0);
    } while (*(self + 0x1d) == 0);
}
return 1;
}
