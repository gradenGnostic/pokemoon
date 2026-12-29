// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00100d94(void* arg0, uint16_t* arg1);
extern "C" uint32_t Auto_003bc140(uint16_t* arg0) __asm__("Auto_003bc140");
extern "C" uint32_t Auto_003bc140(uint16_t* arg0) {
uint32_t i = 0;
for (; i < 4; i++) {
    uint32_t table = *(uint32_t*)(uintptr_t)0x003BC194u;
    uint16_t* s = (uint16_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)(table + i * 4));
    if (*s == 0x2e) {
        s = s + 1;
    }
    if (FUN_00100d94((void*)arg0, s) == 0) {
        return (uint32_t)(uint8_t)i;
    }
}
return 0;
}
