// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0016915c(int16_t* arg0, int16_t* arg1) __asm__("Auto_0016915c");
extern "C" void* Auto_0016915c(int16_t* arg0, int16_t* arg1) {
void* ctx0 = ((void* (*)(void*))(uintptr_t)0x0053DC04u)((void*)arg0);
void* ctx1 = ((void* (*)(void*))(uintptr_t)0x0053DC04u)((void*)arg1);
if ((ctx0 == (void*)0) || (ctx1 == (void*)0)) {
    return *(void**)(uintptr_t)0x00169214u;
}
if (ctx0 != ctx1) {
    return *(void**)(uintptr_t)0x00169218u;
}
struct LocalDesc {
    uint32_t tag;
    const uint16_t* ptr;
    uint32_t size;
};
const uint16_t* p1 = (const uint16_t*)arg1;
while (*p1 != (uint16_t)0x003Au) {
    p1 = p1 + 1;
}
p1 = p1 + 1;
uint32_t n1 = 0u;
while (p1[n1] != (uint16_t)0u) {
    n1 = n1 + 1u;
}
LocalDesc d1;
d1.tag = 4u;
d1.ptr = p1;
d1.size = (n1 + 1u) * 2u;
const uint16_t* p0 = (const uint16_t*)arg0;
while (*p0 != (uint16_t)0x003Au) {
    p0 = p0 + 1;
}
p0 = p0 + 1;
uint32_t n0 = 0u;
while (p0[n0] != (uint16_t)0u) {
    n0 = n0 + 1u;
}
LocalDesc d0;
d0.tag = 4u;
d0.ptr = p0;
d0.size = (n0 + 1u) * 2u;
uintptr_t vtbl = *(uintptr_t*)ctx0;
void* (*vfn)(void*, void*, void*) = *(void* (**)(void*, void*, void*))(vtbl + (uintptr_t)0xCu);
return vfn(ctx0, (void*)&d0, (void*)&d1);
}
