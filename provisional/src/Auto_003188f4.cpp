// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_004935AC(void* arg0);
void* sub_00105500(uint32_t arg0, void* arg1);
void* sub_00317FB4(void* arg0, void* arg1, void* arg2);
void sub_0031BD04(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_0031AA34(void* arg0);
void sub_0031AE94(void* arg0);
void sub_0031B9A0(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_0031C93C(void* arg0);
void sub_0031992C(void* arg0);
void sub_0031CE0C(void* arg0);
void sub_00319DFC(void* arg0, uint32_t arg1);
void sub_00319E30(void* arg0, uint32_t arg1);
extern "C" void* Auto_003188f4(void* arg0, void* arg1) __asm__("Auto_003188f4");
extern "C" void* Auto_003188f4(void* arg0, void* arg1) {
uint32_t v = sub_004935AC(arg1);
if (v != 0x122u) {
    uint32_t v2 = sub_004935AC(arg1);
    if (v2 != 0x123u) {
    }
}
void* obj = sub_00105500(0x10u, arg0);
void* r4;
if (obj == 0) {
    r4 = 0;
} else {
    r4 = sub_00317FB4(obj, arg0, arg1);
}
sub_0031BD04(r4, 0x124u, 0u);
sub_0031AA34(r4);
sub_0031AE94(r4);
sub_0031B9A0(r4, 8u, 4u);
sub_0031C93C(r4);
sub_0031992C(r4);
sub_0031CE0C(r4);
sub_00319DFC(r4, 0u);
sub_00319E30(r4, 0u);
return r4;
}
