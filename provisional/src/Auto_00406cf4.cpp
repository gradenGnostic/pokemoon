// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0035f264(uint8_t* arg0);
extern "C" uint32_t Auto_00406cf4(uint8_t* arg0) __asm__("Auto_00406cf4");
extern "C" uint32_t Auto_00406cf4(uint8_t* arg0) {
uint8_t* l_obj = *(uint8_t**)(arg0 + 0x30);
if (FUN_0035f264(*(uint8_t**)(l_obj + 8)) != 0) {
    return 0;
}
l_obj = *(uint8_t**)(arg0 + 0x30);
if (l_obj != 0) {
    (*(void (**)(uint8_t*))(*(uintptr_t*)(*(uint8_t**)l_obj + 4)))(l_obj);
    *(uint8_t**)(arg0 + 0x30) = 0;
}
*(uint32_t*)(arg0 + 0x2c) = 0xFFFFFFFFu;
return 1;
}
