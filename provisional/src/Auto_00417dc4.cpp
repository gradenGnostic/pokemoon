// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00411168(void* arg0, uint8_t arg1);
extern "C" void* Auto_00417dc4(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("_ZN7poke_3d5model9BaseModel24SetMaterialLightSetIndexEis");
extern "C" void* Auto_00417dc4(void* arg0, uint32_t arg1, uint8_t arg2) {
void* l_tmp;
l_tmp = (void*)(*(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 4) + 0xE8) + arg1 * 0x2B0);
sub_00411168(&l_tmp, arg2);
return &l_tmp;
}
