// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_004A44C4(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void* Auto_004a5a0c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNK7poke_3d5model9BaseModel24GetMaterialColorConstantEii");
extern "C" void* Auto_004a5a0c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* l_tmp;
l_tmp = (void*)(*(uint8_t**)(*(uint8_t**)((uint8_t*)arg1 + 4) + 0xE8) + arg2 * 0x2B0);
sub_004A44C4(arg0, &l_tmp, arg3);
return &l_tmp;
}
