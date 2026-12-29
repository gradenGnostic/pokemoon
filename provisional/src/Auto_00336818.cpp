// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_flt_00336894;
extern float g_flt_00336898;
extern uint8_t** g_ptr_0033689C;
void sub_34B7B8(void* arg0, uint32_t arg1, float* arg2, uint32_t arg3, float arg4);
extern "C" void Auto_00336818() __asm__("_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath25ClearRenderTargetOverrideEPKNS_3gfx7SurfaceES7_");
extern "C" void Auto_00336818() {
float v = g_flt_00336898;
float buf[4];
buf[0] = g_flt_00336894;
buf[1] = g_flt_00336894;
buf[2] = g_flt_00336894;
buf[3] = v;
uint8_t* g = *g_ptr_0033689C;
(void)(*(uint32_t*)(g + 0xC));
sub_34B7B8(g, 0, buf, 0xFFu, v);
}
