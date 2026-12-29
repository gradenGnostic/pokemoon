// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_57E218(void*, int32_t, int32_t);
uint32_t sub_34A9D8(const void*, uint32_t, uint32_t, uint32_t);
extern uint32_t g_dprp_create_global_word;
extern uint16_t g_dprp_create_global_half;
extern int32_t g_dprp_create_refcount;
extern uint32_t g_dprp_create_owner;
extern "C" int32_t Auto_0041ce5c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("_ZN7poke_3d8renderer24DistortionPostRenderPath12CreateBufferEPN4gfl23gfx12IGLAllocatorEi");
extern "C" int32_t Auto_0041ce5c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
sub_57E218((uint8_t*)arg0 + 0x38, arg2, arg1);
{
    uint8_t tmp[4];
    *(uint32_t*)tmp = g_dprp_create_global_word;
    *(uint16_t*)(tmp + 2) = g_dprp_create_global_half;
    if (g_dprp_create_refcount == 0) {
        g_dprp_create_owner = (uint32_t)arg1;
    }
    g_dprp_create_refcount = g_dprp_create_refcount + 1;
    {
        uint32_t buf = sub_34A9D8(tmp, 0x20000u, 0u, 0u);
        g_dprp_create_refcount = g_dprp_create_refcount - 1;
        if (g_dprp_create_refcount == 0) {
            g_dprp_create_owner = 0;
        }
        *(uint32_t*)((uint8_t*)arg0 + 0x74) = buf;
    }
}
if (g_dprp_create_refcount < 0) {
    return 0;
}
return g_dprp_create_refcount;
}
