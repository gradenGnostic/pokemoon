// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_411228(void*, int32_t, void*);
extern "C" void* Auto_00418308(void* arg0, int32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("_ZN7poke_3d5model9BaseModel40SetMaterialTextureCoordinatorTranslateUVEiiRKN4gfl24math7Vector2E");
extern "C" void* Auto_00418308(void* arg0, int32_t arg1, int32_t arg2, uint32_t* arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* base = *(uint32_t**)(self + 4);
base = *(uint32_t**)((uint8_t*)base + 0xe8);
void* elem = (uint8_t*)base + arg1 * 0x2b0;
void* p = elem;
sub_411228(&p, arg2, (void*)arg3);
return (int*)&p;
}
