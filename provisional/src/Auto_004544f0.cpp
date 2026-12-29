// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00498FD8(void* arg0, int32_t arg1, int32_t arg2);
int32_t sub_00498754(void* arg0, int32_t arg1);
void sub_002EC3AC(void* arg0, int32_t arg1);
extern "C" int32_t Auto_004544f0(void* arg0, void* arg1, void* arg2) __asm__("_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_");
extern "C" int32_t Auto_004544f0(void* arg0, void* arg1, void* arg2) {
typedef int32_t (*VFunc20_t)(void*);
uintptr_t vtbl = *(uintptr_t*)arg0;
VFunc20_t vfunc20 = *(VFunc20_t*)(vtbl + 0x20);
if (vfunc20(arg0) != 0) {
    return 0;
}
void* field_fc = *(void**)((uint8_t*)arg0 + 0xFC);
uintptr_t vtbl2 = *(uintptr_t*)field_fc;
VFunc20_t vfunc20_2 = *(VFunc20_t*)(vtbl2 + 0x20);
if (vfunc20_2(field_fc) != 0) {
    return 0;
}
if (sub_00498FD8(arg1, 0x20, 0) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 0);
    return 0;
}
if (sub_00498FD8(arg1, 0x40, 0) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 1);
    return 0;
}
if (sub_00498FD8(arg1, 0x80, 0) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 2);
    return 0;
}
if (sub_00498754(arg2, 1) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 3);
    return 0;
}
if (sub_00498754(arg2, 2) != 0) {
    sub_002EC3AC(*(void**)((uint8_t*)arg0 + 0x10), 4);
    return 0;
}
return 1;
}
