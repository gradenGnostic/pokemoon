// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_003F7E88(uint32_t arg0, const void* arg1);
extern uint32_t sub_00189538(void* arg0, void* arg1, const uint8_t* arg2, uint32_t arg3, uint64_t arg4);
extern void* sub_0017A570(uint32_t size);
extern void sub_0017C98C(void* arg0, uint32_t arg1);
extern void sub_0017C614(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void sub_003F9D9C(void* self);
extern const void* g_UploadCommonData_Label;
extern const uint32_t g_UploadCommonData_InitWords[2];
extern const void* g_UploadCommonData_VTable;
extern "C" uint32_t Auto_003f9c78(void* arg0, const uint8_t* arg1, uint32_t arg2, uint64_t arg3) __asm__("_ZN7gflnet23nex16NexRankingClient16UploadCommonDataEPKvhy");
extern "C" uint32_t Auto_003f9c78(void* arg0, const uint8_t* arg1, uint32_t arg2, uint64_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (self[5] != 0) {
    return 0;
}
if (self[4] == 0) {
    return 0;
}
self[5] = 1;
*(void**)(self + 0x18) = (void*)0;
void* handle = sub_003F7E88(1, g_UploadCommonData_Label);
uint32_t ok = sub_00189538(*(void**)(self + 0x14), handle, arg1, arg2, arg3);
if (ok != 0) {
    *(void**)(self + 0x18) = handle;
    uint8_t* obj = (uint8_t*)sub_0017A570(0x14);
    if (obj != (uint8_t*)0) {
        *(void**)(obj + 0x00) = (void*)g_UploadCommonData_VTable;
        *(void**)(obj + 0x04) = arg0;
        *(uint32_t*)(obj + 0x08) = g_UploadCommonData_InitWords[0];
        *(uint32_t*)(obj + 0x0C) = g_UploadCommonData_InitWords[1];
        *(void**)(obj + 0x10) = handle;
        sub_0017C98C(handle, 2);
        sub_0017C614(handle, (void*)obj, 0, 1);
    }
    return 1;
}
sub_003F9D9C(arg0);
*(void**)(self + 0x18) = (void*)0;
self[5] = 0;
if (handle != (void*)0) {
    void** vtbl = *(void***)handle;
    ((void (*)(void*))vtbl[1])(handle);
}
return 0;
}
