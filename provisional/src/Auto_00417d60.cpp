// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_411114(void* arg0, int32_t arg1, float arg2, float arg3, float arg4, float arg5);
extern "C" void Auto_00417d60(void* arg0, int32_t arg1, int32_t arg2, float arg3, float arg4, float arg5, float arg6) __asm__("_ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiffff");
extern "C" void Auto_00417d60(void* arg0, int32_t arg1, int32_t arg2, float arg3, float arg4, float arg5, float arg6) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(self + 4);
uint8_t* materials = *(uint8_t**)(obj + 0xE8);
uint8_t* entry = materials + ((uint32_t)arg1) * 0x2B0u;
void* handle = entry;
sub_411114(&handle, arg2, arg3, arg4, arg5, arg6);
}
