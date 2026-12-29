// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
extern "C" uint32_t Auto_003f83e4(void* arg0, uint32_t arg1) __asm__("Auto_003f83e4");
extern "C" uint32_t Auto_003f83e4(void* arg0, uint32_t arg1) {
uint8_t* l_lock = (uint8_t*)arg0 + 0x1a8;
uint32_t l_i;
FUN_001076a8((void*)l_lock);
for (l_i = 0; l_i < 4; l_i++) {
    if (*(uint32_t*)((uint8_t*)arg0 + 0x1c4 + l_i * 4) == arg1) {
        FUN_00107730((void*)l_lock);
        return 1;
    }
}
for (l_i = 0; l_i < 4; l_i++) {
    if (*(uint32_t*)((uint8_t*)arg0 + 0x1c4 + l_i * 4) == 0) {
        *(uint32_t*)((uint8_t*)arg0 + 0x1c4 + l_i * 4) = arg1;
        FUN_00107730((void*)l_lock);
        return 1;
    }
}
FUN_00107730((void*)l_lock);
return 0;
}
