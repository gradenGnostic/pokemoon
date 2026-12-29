// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00105500(uint32_t arg0, void* arg1);
void* f_003E521C(void* arg0, void* arg1);
void* f_003EB198(void* arg0);
void f_003EAD94(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_003eb018(void* arg0, const void* arg1, void* arg2) __asm__("_ZN6System6Skybox6Skybox19StartCreateResourceERKNS1_11DescriptionEPN4gfl24heap11CtrHeapBaseE");
extern "C" void* Auto_003eb018(void* arg0, const void* arg1, void* arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
const uint8_t* src = reinterpret_cast<const uint8_t*>(arg1);
*reinterpret_cast<uint32_t*>(self + 0x24) = *reinterpret_cast<const uint32_t*>(src);
void* ctx = *reinterpret_cast<void**>(self + 8);
void* obj = f_00105500(0x2Cu, ctx);
if (obj != 0) {
    obj = f_003E521C(obj, ctx);
}
*reinterpret_cast<void**>(self + 4) = obj;
void* obj2 = f_00105500(0x20u, ctx);
if (obj2 != 0) {
    obj2 = f_003EB198(obj2);
}
*reinterpret_cast<void**>(self + 0x0C) = obj2;
f_003EAD94(obj2, ctx, arg2);
return *reinterpret_cast<void**>(self + 0x0C);
}
