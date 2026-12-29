// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_336D90(void* arg0);
extern void* g_lit_41D3F8;
extern void* g_lit_41D3FC;
extern void** g_ptr_41D400;
extern void** g_ptr_41D404;
extern void* g_lit_41D408;
extern void** g_ptr_41D40C;
extern void* g_lit_41D410;
extern void* g_lit_41D414;
extern "C" void* Auto_0041d320(void* arg0) __asm__("_ZN7poke_3d8renderer24DistortionPostRenderPathC1Ev");
extern "C" void* Auto_0041d320(void* arg0) {
uint8_t* self = (uint8_t*)sub_336D90(arg0);
*(void**)(self + 0x00) = g_lit_41D3F8;
*(void**)(self + 0x38) = g_lit_41D3FC;
*(uint32_t*)(self + 0x3C) = 0;
*(uint32_t*)(self + 0x40) = 0;
*(uint32_t*)(self + 0x44) = 0;
*(uint32_t*)(self + 0x48) = 0;
*(uint32_t*)(self + 0x4C) = 0;
*(uint32_t*)(self + 0x50) = 0;
*(uint32_t*)(self + 0x54) = 0;
*(void**)(self + 0x58) = g_lit_41D408;
*(uint32_t*)(self + 0x5C) = 0;
void* a = *g_ptr_41D400;
void* b = *g_ptr_41D404;
if ((a != 0) || (b != 0)) {
    if (a == 0) {
        if (b != 0) a = b;
        else a = *g_ptr_41D40C;
    }
    *(void**)(self + 0x5C) = a;
}
*(void**)(self + 0x38) = g_lit_41D410;
*g_ptr_41D400 = (void*)0;
*(void**)(self + 0x58) = (void*)((uint8_t*)g_lit_41D410 + 0x10);
*(uint32_t*)(self + 0x60) = 0;
*(void**)(self + 0x64) = g_lit_41D408;
*(uint32_t*)(self + 0x68) = 0;
void* b2 = *g_ptr_41D404;
if (b2 != 0) *(void**)(self + 0x68) = b2;
*(void**)(self + 0x64) = g_lit_41D414;
*(void**)(self + 0x6C) = (void*)((uint8_t*)g_lit_41D414 + 0x18);
*(uint32_t*)(self + 0x74) = 0;
return self;
}
