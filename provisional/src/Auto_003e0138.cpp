// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_0035F264(void* arg0);
extern void sub_00408644(void* arg0);
extern "C" int32_t Auto_003e0138(void* arg0) __asm__("Auto_003e0138");
extern "C" int32_t Auto_003e0138(void* arg0) {
uint8_t* self;
void* obj;
self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 4) == 0) {
    return 1;
}
obj = *(void**)(self + 8);
if (obj != 0) {
    *(uint8_t*)((uint8_t*)obj + 4) = 1;
}
obj = *(void**)(self + 8);
if (obj == 0) {
    return 1;
}
if (sub_0035F264(*(void**)((uint8_t*)obj + 8)) == 0) {
    obj = *(void**)(self + 8);
    if (obj != 0) {
        void** vtbl;
        vtbl = *(void***)obj;
        ((void (*)(void*))vtbl[1])(obj);
        *(void**)(self + 8) = 0;
    }
    sub_00408644((void*)(self + 0x10));
}
obj = *(void**)(self + 8);
if (obj != 0) {
    return 0;
}
return 1;
}
