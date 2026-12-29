// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*vcall_fn_t)(void*, void*);
extern "C" void Auto_003b5b28(void* arg0) __asm__("Auto_003b5b28");
extern "C" void Auto_003b5b28(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* handle = *(void**)p;
if (handle == 0) {
    return;
}
void* obj = *(void**)handle;
void** vtbl = *(void***)obj;
vcall_fn_t fn = (vcall_fn_t)vtbl[1];
if (*(void**)(p + 0x20) != 0) {
    fn(obj, *(void**)(p + 0x20));
    *(void**)(p + 0x20) = 0;
    *(void**)(p + 0x24) = 0;
    *(void**)(p + 0x28) = 0;
}
if (*(void**)(p + 0x34) != 0) {
    obj = *(void**)handle;
    vtbl = *(void***)obj;
    fn = (vcall_fn_t)vtbl[1];
    fn(obj, *(void**)(p + 0x34));
    *(void**)(p + 0x34) = 0;
    *(void**)(p + 0x38) = 0;
    *(void**)(p + 0x3C) = 0;
}
if (*(void**)(p + 0x10) != 0) {
    obj = *(void**)handle;
    vtbl = *(void***)obj;
    fn = (vcall_fn_t)vtbl[1];
    fn(obj, *(void**)(p + 0x10));
    *(void**)(p + 0x10) = 0;
    *(void**)(p + 0x14) = 0;
}
if (*(void**)(p + 0x0C) != 0) {
    obj = *(void**)handle;
    vtbl = *(void***)obj;
    fn = (vcall_fn_t)vtbl[1];
    fn(obj, *(void**)(p + 0x0C));
    *(void**)(p + 0x0C) = 0;
}
*(void**)p = 0;
*(uint8_t*)(p + 4) = 2;
*(uint32_t*)(p + 8) = 0;
}
