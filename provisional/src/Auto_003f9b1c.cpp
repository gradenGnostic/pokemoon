// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_003F7E88(uint32_t arg0, void* arg1);
int32_t fn_001894F4(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4, float arg5, float arg6);
void* fn_0017A570(uint32_t arg0);
void fn_0017C98C(void* arg0, uint32_t arg1);
int32_t fn_0017C614(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void fn_003F9D9C(void* arg0);
extern void* g_literal_003F9C3C;
extern uint32_t* g_literal_003F9C40;
extern void* g_literal_003F9C44;
extern "C" int32_t Auto_003f9b1c(void* arg0, uint32_t arg1, uint32_t arg2, float arg3, float arg4, float arg5) __asm__("_ZN7gflnet23nex16NexRankingClient14GetRankingListEN2nn3nex16RankingConstants11RankingModeEjRKNS3_17RankingOrderParamEyj");
extern "C" int32_t Auto_003f9b1c(void* arg0, uint32_t arg1, uint32_t arg2, float arg3, float arg4, float arg5) {
uint8_t* l_self = (uint8_t*)arg0;
if (l_self[5] != 0) {
    return 0;
}
if (l_self[4] == 0) {
    return 0;
}
l_self[5] = 1;
*(void**)(l_self + 0x18) = (void*)0;
void* l_request = fn_003F7E88(1, g_literal_003F9C3C);
int32_t l_ok = fn_001894F4(*(void**)(l_self + 0x14), l_request, arg2, *(void**)(l_self + 0x24), arg3, arg4, arg5);
if (l_ok != 0) {
    *(void**)(l_self + 0x18) = l_request;
    void* l_cb = fn_0017A570(0x14);
    if (l_cb != 0) {
        uint8_t* l_cbp = (uint8_t*)l_cb;
        *(void**)(l_cbp + 4) = arg0;
        *(uint32_t*)(l_cbp + 8) = g_literal_003F9C40[0];
        *(uint32_t*)(l_cbp + 0x0C) = g_literal_003F9C40[1];
        *(void**)(l_cbp + 0) = g_literal_003F9C44;
        *(void**)(l_cbp + 0x10) = l_request;
        fn_0017C98C(l_request, 2);
        fn_0017C614(l_request, l_cb, 0, 1);
    }
    return 1;
}
fn_003F9D9C(arg0);
*(void**)(l_self + 0x18) = (void*)0;
l_self[5] = 0;
if (l_request != (void*)0) {
    uintptr_t l_vtbl = *(uintptr_t*)l_request;
    void (*l_dtor)(void*) = *(void (**)(void*))(l_vtbl + 4);
    l_dtor(l_request);
}
return 0;
}
