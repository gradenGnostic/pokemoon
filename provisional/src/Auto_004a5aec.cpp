// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004A4510(const void* arg0);
extern "C" uint8_t Auto_004a5aec(void* arg0, uint32_t arg1) __asm__("_ZNK7poke_3d5model9BaseModel28GetMaterialDepthTestFunctionEi");
extern "C" uint8_t Auto_004a5aec(void* arg0, uint32_t arg1) {
void* l_tmp;
uint32_t l_result;
l_tmp = (void*)(*(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 4) + 0xE8) + arg1 * 0x2B0);
l_result = sub_004A4510(&l_tmp);
return (uint8_t)l_result;
}
