// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00357cd8(void*);
void sub_00358200(void*);
extern "C" uint32_t* Auto_003ed440(uint32_t* arg0) __asm__("Auto_003ed440");
extern "C" uint32_t* Auto_003ed440(uint32_t* arg0) {
uint32_t* r4 = arg0;
*(uint32_t*)r4 = *(const uint32_t*)(uintptr_t)0x003ED4C8U;
uint32_t r5 = 0;
void* p;
p = *(void**)((uint8_t*)r4 + 0x20);
if (p != nullptr) { sub_00357cd8(p); *(void**)((uint8_t*)r4 + 0x20) = nullptr; }
p = *(void**)((uint8_t*)r4 + 0x1c);
if (p != nullptr) { sub_00357cd8(p); *(void**)((uint8_t*)r4 + 0x1c) = nullptr; }
p = *(void**)((uint8_t*)r4 + 0x18);
if (p != nullptr) { sub_00357cd8(p); *(void**)((uint8_t*)r4 + 0x18) = nullptr; }
p = *(void**)((uint8_t*)r4 + 0x08);
if (p != nullptr) {
    void** vt = (void**) *(void**)p;
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
    *(void**)((uint8_t*)r4 + 0x08) = nullptr;
}
p = *(void**)((uint8_t*)r4 + 0x04);
if (p != nullptr) { sub_00358200(p); *(void**)((uint8_t*)r4 + 0x04) = nullptr; }
return r4;
}
