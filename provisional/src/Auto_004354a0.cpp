// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_004354a0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN8PokeTool9PokeModel23ChangeAnimationResourceEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEi");
extern "C" void* Auto_004354a0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
if (arg1 != 0u) { *(int32_t*)((uintptr_t)arg0 + (uintptr_t)(*(int32_t*)(uintptr_t)0x0043553Cu)) = -1; }
uint32_t r = ((uint32_t(*)(uint8_t*,uint32_t,uint32_t))(uintptr_t)0x004A59B0u)(arg0, arg2, 0x1Fu);
if (r != arg1) {
  for (uint32_t i = 0u; i < 4u; i++) ((void(*)(uint8_t*,uint32_t))(uintptr_t)0x004100E4u)(arg0, i);
}
((void(*)(uint8_t*,uint32_t,uint32_t,uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)arg0) + 0x38u)))(arg0, arg1, arg2, 0x1Fu);
return ((void*(*)(uint8_t*))(uintptr_t)0x0040FDECu)(arg0);
}
