// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00217d7c(void* arg0, int32_t arg1) __asm__("Auto_00217d7c");
extern "C" void* Auto_00217d7c(void* arg0, int32_t arg1) {
void* r5 = reinterpret_cast<void*(*)(void*, int32_t)>((uintptr_t)0x001a14fc)(arg0, 1);
*(uint32_t*)((uint8_t*)r5) = *(const uint32_t*)(uintptr_t)0x00217E50;
if (arg1 != 0) {
    *(uint16_t*)((uint8_t*)r5 + 0x20) = (uint16_t)arg1;
    void* r6 = reinterpret_cast<void*(*)(uint32_t)>((uintptr_t)0x0017a570)(0x44u);
    if (r6 != 0) {
        r6 = reinterpret_cast<void*(*)(void*, int32_t)>((uintptr_t)0x00217d7c)(r6, 0);
    }
    uint8_t flag = *(const uint8_t*)(uintptr_t)0x00217E54;
    uintptr_t r0 = 0;
    if (flag != 0) {
        uint32_t g1_addr = *(const uint32_t*)(uintptr_t)0x00217E58;
        void* g1 = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)g1_addr;
        r0 = (uintptr_t)reinterpret_cast<void*(*)(void*)>((uintptr_t)0x00543010)(g1);
    }
    void* g2 = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00217E5C;
    void* p = 0;
    if (r0 == 0) {
        p = (void*)((uintptr_t)g2 + 4);
    } else {
        const uint32_t* info = (const uint32_t*)(uintptr_t)*(const uint32_t*)((const uint8_t*)g2 + 0x48);
        const uint32_t* base = (const uint32_t*)(uintptr_t)info[0];
        const uint32_t* end = (const uint32_t*)(uintptr_t)info[1];
        uint32_t count = (uint32_t)(((const uint8_t*)end - (const uint8_t*)base) >> 2);
        uint32_t idx = (uint32_t)r0;
        if (idx < count) {
            p = (void*)(uintptr_t)base[idx];
        } else {
            void* g3 = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00217E60;
            reinterpret_cast<void(*)(void*, int32_t, uint32_t, int32_t)>((uintptr_t)0x001824ac)(g3, 0x48, 0xE0000003u, 0);
            uint32_t t = *(const uint32_t*)(uintptr_t)0x0000000B;
            void* u = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)(uintptr_t)t + 0xC);
            reinterpret_cast<void(*)(void*, int32_t, void*)>((uintptr_t)0x001c8fe8)(u, arg1, r6);
            return r5;
        }
    }
    void* q = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)p + 0x34);
    void* target;
    if (q == 0) {
        target = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0000000C;
    } else {
        void* a = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)q + 0xC);
        target = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)a + 0xC);
    }
    reinterpret_cast<void(*)(void*, int32_t, void*)>((uintptr_t)0x001c8fe8)(target, arg1, r6);
}
return r5;
}
