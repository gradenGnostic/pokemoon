// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0035F264(void* arg0);
extern void FUN_0035F20C(void* arg0);
extern void FUN_001076A8(void* arg0);
extern void FUN_00107730(void* arg0);
extern "C" void Auto_0030ddd8(void* arg0) __asm__("Auto_0030ddd8");
extern "C" void Auto_0030ddd8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = self + 0x8000;
void* obj = *(void**)(p + 0xB0);
if (obj == 0) {
    return;
}
if (FUN_0035F264(obj) != 0) {
    return;
}
FUN_0035F20C(*(void**)(p + 0xB0));
obj = *(void**)(p + 0xB0);
if (obj != 0) {
    void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 4);
    fn(obj);
    *(uint32_t*)(p + 0xB0) = 0u;
}
obj = *(void**)(p + 0xB4);
if (obj != 0) {
    void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 4);
    fn(obj);
    *(uint32_t*)(p + 0xB4) = 0u;
}
obj = *(void**)(p + 0xB8);
if (obj != 0) {
    void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 4);
    fn(obj);
    *(uint32_t*)(p + 0xB8) = 0u;
}
FUN_001076A8(self + 4);
FUN_00107730(self + 4);
}
