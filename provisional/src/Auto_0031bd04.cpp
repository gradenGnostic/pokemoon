// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_491F88(void* obj);
void sub_31AF04(void* obj, uint32_t value);
void sub_31AE54(void* obj, uint32_t value);
uint32_t sub_490B80(void* obj);
uint32_t sub_490BB4(void* obj);
uint32_t sub_31B144(uint32_t monsno, uint32_t form, uint32_t mode);
void sub_319B2C(void* obj, uint32_t value);
void sub_319B64(void* obj, uint32_t value);
void sub_319B9C(void* obj, uint32_t value);
void sub_31957C(void* obj, uint32_t value);
uint32_t sub_491C44(void* obj);
uint32_t sub_31B610(uint32_t monsno, uint32_t form, uint32_t value);
void sub_31A94C(void* obj, uint32_t value);
uint32_t sub_491054(void* obj);
void sub_3147D4(void* dst, uint32_t value);
void sub_319288(void* obj, void* src);
void sub_319A4C(void* obj, uint32_t value);
void sub_31C764(void* self, uint32_t value);
extern "C" void Auto_0031bd04(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam12ChangeMonsNoE6MonsNoh");
extern "C" void Auto_0031bd04(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* obj = *reinterpret_cast<void**>(self + 0xC);
if (sub_491F88(obj) == arg1) {
    return;
}
sub_31AF04(obj, arg1);
sub_31AE54(obj, arg2);
uint32_t mode = 0u;
uint32_t flag = sub_490B80(obj);
if (sub_490BB4(obj) != 0u) {
    mode = 2u;
} else if (flag != 0u) {
    mode = 1u;
}
uint32_t value = sub_31B144(arg1, arg2, mode);
sub_319B2C(obj, (mode == 0u) ? 1u : 0u);
sub_319B64(obj, (mode == 1u) ? 1u : 0u);
sub_319B9C(obj, (mode == 2u) ? 1u : 0u);
sub_31957C(obj, value);
uint32_t v0 = sub_491C44(obj);
uint32_t v1 = sub_31B610(arg1, arg2, v0);
sub_31A94C(obj, v1);
if (sub_491054(obj) == 0u) {
    uint8_t buf[32];
    uint32_t mons = sub_491F88(obj);
    sub_3147D4(buf, mons);
    sub_319288(obj, buf);
    sub_319A4C(obj, 0u);
}
sub_31C764(arg0, 1u);
return;
}
