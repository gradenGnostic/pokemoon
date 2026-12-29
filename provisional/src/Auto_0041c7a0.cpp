// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_349FFC(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t g_edgemap_global;
extern uint32_t g_edgemap_refcount;
extern uint32_t g_edgemap_owner;
extern "C" void Auto_0041c7a0(void* arg0, uint32_t arg1, float arg2, float arg3) __asm__("_ZN7poke_3d8renderer22EdgeMapSceneRenderPath20CreateEdgeMapTextureEPN4gfl23gfx12IGLAllocatorEff");
extern "C" void Auto_0041c7a0(void* arg0, uint32_t arg1, float arg2, float arg3) {
uint32_t w;
uint32_t h;
uint32_t tex;

w = (uint32_t)arg2;
h = (uint32_t)arg3;
if (g_edgemap_refcount == 0) {
    g_edgemap_owner = arg1;
}
g_edgemap_refcount = g_edgemap_refcount + 1;
tex = sub_349FFC(g_edgemap_global, h, w, 1u, 1u, 4u, 0u);
g_edgemap_refcount = g_edgemap_refcount - 1;
if (g_edgemap_refcount == 0) {
    g_edgemap_owner = 0;
}
*(uint32_t*)((uint8_t*)arg0 + 0x94) = tex;
*(uint32_t*)((uint8_t*)arg0 + 0x98) = 0;
}
