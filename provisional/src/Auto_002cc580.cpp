// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d0fac(void*, uint32_t);
extern "C" uint32_t Auto_002cc580(int32_t arg0, uint32_t arg1) __asm__("Auto_002cc580");
extern "C" uint32_t Auto_002cc580(int32_t arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)(uintptr_t)arg0;
FUN_002d0fac(*(void**)(self + 0xE4), 1);
uint8_t flag = self[0xDB];
*(uint8_t*)(self + 0x12F) = 0;
if (flag != 0) {
    void* obj = *(void**)(self + 0xE4);
    void* vt = *(void**)obj;
    typedef void* (*m_t)(void*, uint32_t);
    m_t m = (m_t)(uintptr_t)*(void**)((uint8_t*)vt + 0x18);
    uint32_t ret = (uint32_t)(uintptr_t)m(obj, (uint32_t)arg1);
    float f = *(float*)(self + 0xA0);
    int32_t iv = (int32_t)f;
    uint32_t val = (uint32_t)iv + ret;
    void* obj2 = *(void**)(self + 0xB8);
    void* vt2 = *(void**)obj2;
    typedef void (*m2_t)(void*, uint32_t);
    m2_t m2 = (m2_t)(uintptr_t)*(void**)((uint8_t*)vt2 + 0x8);
    m2(obj2, val);
}
return 0;
}
