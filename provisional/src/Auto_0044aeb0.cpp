// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* lit_44B0B0;
void* sub_44B080(void* arg0, int32_t arg1);
void sub_44DC9C(void* arg0, uint32_t arg1);
void* sub_357788(void);
void* sub_472ED0(void* arg0, uint32_t arg1);
void sub_57F964(void* arg0);
void sub_44B1F8(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void* sub_1048B4(void);
extern "C" void* Auto_0044aeb0(void* arg0, int32_t arg1) __asm__("_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager15UpdateListMode3Eb");
extern "C" void* Auto_0044aeb0(void* arg0, int32_t arg1) {
void* v0; void* v1; void* v2; void* v3; void* v4; if (arg1 != 0) { if (*(uint8_t*)((uint8_t*)lit_44B0B0 + (uintptr_t)arg0) != 0) { return sub_44B080(arg0, arg1); } } sub_44DC9C((uint8_t*)arg0 + 0x58, 0); v0 = sub_357788(); v1 = sub_472ED0(v0, 0); v2 = sub_472ED0(v0, 1); if (v1 != (void*)0) { sub_57F964((uint8_t*)arg0 + 4); sub_44B1F8(arg0, (uint8_t*)arg0 + 4, v1, 1); } if (v2 != (void*)0) { sub_57F964((uint8_t*)arg0 + 0x18); sub_44B1F8(arg0, (uint8_t*)arg0 + 0x18, v2, 0); } v3 = sub_1048B4(); v4 = *(void**)((uint8_t*)v3 + 0x24); return *(void**)((uint8_t*)v4 + 4);
}
