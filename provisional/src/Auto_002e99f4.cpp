// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_307130(void* a0, uint32_t a1);
void sub_352674(void* a0, void* a1, void* a2, int32_t a3);
void sub_351F5C(void* a0, void* a1, void* a2, void* a3, void* a4, int32_t a5, int32_t a6);
void* sub_4993A4(void* a0, void* a1);
void* sub_4993C0(void* a0, void* a1);
void* sub_352158(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, int32_t a7, int32_t a8, int32_t a9);
void sub_352FB4(void* a0, uint32_t a1);
void sub_3533DC(void* a0, int32_t a1);
void sub_2E961C(void* a0, int32_t a1, int32_t a2);
extern "C" void Auto_002e99f4(void* arg0, void* arg1, void* arg2, void* arg3, int32_t arg4, uint32_t arg5) __asm__("_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb");
extern "C" void Auto_002e99f4(void* arg0, void* arg1, void* arg2, void* arg3, int32_t arg4, uint32_t arg5) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj4 = *(uint8_t**)(self + 4);
uint8_t* obj8 = *(uint8_t**)(self + 8);
uint8_t* tableBase = *(uint8_t**)(uintptr_t)0x002E9B38u;
*(uint8_t**)(self + 0x18) = tableBase + (int32_t)arg4 * 20;
*(void**)(self + 0x0C) = arg1;
sub_307130(arg3, *(uint32_t*)obj8);
uint32_t local = 0;
sub_352674(&local, arg1, *(void**)(obj4 + 8), 1);
*(uint32_t*)(self + 0x14) = local;
sub_351F5C(&local, arg1, (void*)(self + 0x14), *(void**)(obj4 + 0x14), *(void**)((uint8_t*)arg3 + 0x64), 0, 0);
*(uint32_t*)(self + 0x14) = local;
void* v5 = sub_4993A4(arg3, *(void**)(*(uint8_t**)(self + 0x18)));
void* v7 = sub_4993A4(arg3, *(void**)(*(uint8_t**)(self + 0x18)));
void* v3 = sub_4993C0(arg3, *(void**)(*(uint8_t**)(self + 0x18)));
void* res = sub_352158(*(void**)(self + 0x0C), (void*)(self + 0x14), *(void**)(*(uint8_t**)(self + 0x18)), v3, v7, v5, arg2, 1, 0, 0);
*(void**)(self + 0x10) = res;
sub_352FB4(res, (uint32_t)arg5);
sub_3533DC(*(void**)(self + 0x10), 0);
sub_2E961C(arg0, 0, 3);
*(uint8_t*)(self + 0x22) = 1;
}
