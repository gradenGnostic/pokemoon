// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_004111E8(void*, uint32_t, float);
extern "C" void* Auto_004182b4(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) __asm__("_ZN7poke_3d5model9BaseModel37SetMaterialTextureCoordinatorRotateUVEiif");
extern "C" void* Auto_004182b4(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* inner = *(uint8_t**)(self + 4);
uint8_t* materials = *(uint8_t**)(inner + 0xE8);
uint8_t* mat = materials + arg1 * 0x2B0u;
void* local = (void*)mat;
fn_004111E8(&local, arg2, arg3);
return &local;
}
