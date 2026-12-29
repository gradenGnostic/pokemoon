// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003df620(void* arg0, uint32_t arg1) __asm__("Auto_003df620");
extern "C" void* Auto_003df620(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t** slot = *(uint8_t***)(uintptr_t)0x003DF734u;
if (*slot != 0) {
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x001074BCu)(0u, 0u, 0u);
}
*slot = self;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x003DF738u;
self[4] = 0;
*(uint32_t*)(self + 0x10) = arg1;
*(uint32_t*)(self + 0x14) = 0u;
*(uint32_t*)(self + 0x18) = 0u;
*(uint32_t*)(self + 0x1c) = 0u;
*(uint32_t*)(self + 0x20) = 0u;
*(uint32_t*)(self + 0x24) = 0u;
*(uint32_t*)(self + 0x28) = 0u;
self[0x2c] = 0;
self[0x2d] = 0;
self[0x2e] = 0;
*(uint32_t*)(self + 8) = 0u;
*(uint32_t*)(self + 0x0c) = 0u;
uint32_t v = ((uint32_t (*)(void))(uintptr_t)0x00107374u)();
void* mem = ((void* (*)(uint32_t, uint32_t))(uintptr_t)0x00105500u)(0x10u, v);
if (mem != 0) {
    uint8_t* m = (uint8_t*)mem;
    *(uint32_t*)(m + 0) = 0u;
    *(uint32_t*)(m + 4) = 0u;
    *(uint32_t*)(m + 8) = 0u;
    m[0x0c] = 0;
}
*(void**)(self + 0x14) = mem;
void* obj = ((void* (*)(uint32_t, uint32_t))(uintptr_t)0x004B4968u)(0x50u, v);
if (obj != 0) {
    obj = ((void* (*)(void*, const void*, uint32_t, uint32_t))(uintptr_t)0x00100050u)(obj, (const void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x003DF73Cu), 0x10u, 5u);
}
*(void**)(self + 0x18) = obj;
*(uint32_t*)(self + 0x1c) = 5u;
uint8_t* n = *(uint8_t**)(self + 0x14);
*(uint8_t**)(n + 0) = n;
*(uint8_t**)(n + 4) = n;
return arg0;
}
