// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_lit_3D95C8[];
extern uint8_t g_lit_3D95CC[];
extern uintptr_t g_lit_3D95D0;
extern uint8_t g_lit_3D95D4[];
extern void* g_lit_3D95D8[];
extern uint8_t g_lit_3D95DC[];
extern uint8_t g_lit_3D95E0[];
extern uint8_t g_lit_3D95E4[];
void sub_002FE954(void* dst, uint32_t len);
uint8_t sub_00173E9C(void);
int32_t sub_00301170(const void* ptr);
void sub_00117634(const void* a, const void* b, uint32_t c);
void* sub_003576A8(void);
void sub_003E6084(void* a, void* b);
extern "C" void* Auto_003d9468(void* arg0) __asm__("_ZN6NetLib3Pgl12PGLConnectorC1Ev");
extern "C" void* Auto_003d9468(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* p_b60 = base + 0xB60;
uint8_t* p_1b60 = base + 0x1B60;
uint8_t* p_2070 = base + 0x2070;
uint8_t* p_2074 = base + 0x2074;
uint8_t* p_2078 = base + 0x2078;
*(void**)base = (void*)g_lit_3D95C8;
*(void**)(base + 4) = (void*)(g_lit_3D95C8 + 0x20);
base[0xB50] = 0;
*(uint32_t*)(base + 0xB54) = 0u;
*(uint32_t*)(base + 0xB5C) = 0u;
*(uint32_t*)p_b60 = 0u;
*(void**)(p_b60 + 4) = (void*)g_lit_3D95CC;
*(uint32_t*)(base + 0xB68) = 0u;
*(uint32_t*)(p_1b60 + 0x30C) = 0u;
*p_2070 = 0;
*(uint32_t*)p_2074 = 0u;
*(uint32_t*)p_2078 = 0u;
sub_002FE954((void*)(base + 0xB6C), 0x1300u);
sub_002FE954((void*)(base + 0x1E70), 0x200u);
*(uint8_t*)(g_lit_3D95D0 + (uintptr_t)base) = 0;
*(uint32_t*)p_b60 = 0u;
*(void**)(p_b60 + 4) = (void*)g_lit_3D95CC;
*(uint32_t*)(base + 0xB68) = 0u;
*(uint32_t*)(p_1b60 + 0x30C) = 0u;
*p_2070 = 0;
*(uint32_t*)p_2074 = 0u;
*(uint32_t*)p_2078 = 0u;
sub_002FE954((void*)(base + 0xB6C), 0x1300u);
sub_002FE954((void*)(base + 0x1E70), 0x200u);
*(uint32_t*)(base + 0x248) = 0u;
*(uint32_t*)(base + 0xB4C) = 0u;
base[0xB58] = sub_00173E9C();
if (sub_00301170((const void*)g_lit_3D95D4) == 0) {
  sub_00117634((const void*)g_lit_3D95D4, (const void*)g_lit_3D95D8[1], 0x7Fu);
}
if (sub_00301170((const void*)g_lit_3D95DC) == 0) {
  sub_00117634((const void*)g_lit_3D95DC, (const void*)g_lit_3D95D8[2], 0x7Fu);
}
if (sub_00301170((const void*)g_lit_3D95E0) == 0) {
  sub_00117634((const void*)g_lit_3D95E0, (const void*)g_lit_3D95E4, 0x7Fu);
}
sub_003E6084(sub_003576A8(), (void*)(base + 4));
return arg0;
}
