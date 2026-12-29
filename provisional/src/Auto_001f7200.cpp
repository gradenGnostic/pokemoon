// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_001A14FC(void*, int32_t);
void* sub_0017A570(uint32_t);
void* sub_001F7200(void*, int32_t);
uint32_t sub_00543010(void*);
void sub_001824AC(void*, uint32_t, uint32_t, uint32_t);
void sub_001C8FE8(void*, int32_t, void*);
extern "C" void* Auto_001f7200(void* arg0, int32_t arg1) __asm__("Auto_001f7200");
extern "C" void* Auto_001f7200(void* arg0, int32_t arg1) {
void* r0 = sub_001A14FC(arg0, 1);
void* r5 = r0;
*(void**)r0 = (void*)(uintptr_t)*(uint32_t*)0x001F72D4;
int32_t r4 = arg1;
if (r4 != 0) {
    *(uint16_t*)((uint8_t*)r0 + 0x20) = (uint16_t)r4;
    void* alloc = sub_0017A570(0x44);
    void* r6 = 0;
    if (alloc != 0) r6 = sub_001F7200(alloc, 0);
    uint32_t idx = 0;
    void* gptr = (void*)(uintptr_t)*(uint32_t*)0x001F72D8;
    if (*(uint8_t*)gptr != 0) {
        void* p = (void*)(uintptr_t)*(uint32_t*)0x001F72DC;
        p = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)p;
        idx = sub_00543010(p);
    }
    void* base = (void*)(uintptr_t)*(uint32_t*)0x001F72E0;
    void* r0p = 0;
    bool done = false;
    if (idx == 0) {
        r0p = (void*)((uint8_t*)base + 4);
    } else {
        void* r1p = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)base + 0x48);
        uint32_t a = *(uint32_t*)r1p;
        uint32_t c = *(uint32_t*)((uint8_t*)r1p + 4);
        uint32_t len = (uint32_t)((int32_t)(c - a) >> 2);
        if ((uint32_t)idx < len) {
            r0p = (void*)(uintptr_t)*(uint32_t*)(a + (uintptr_t)idx * 4);
        } else {
            void* errBase = (void*)(uintptr_t)*(uint32_t*)0x001F72E4;
            sub_001824AC(errBase, 0x48, 0xE0000003, 0);
            void* t = (void*)(uintptr_t)*(uint32_t*)0x0000000B;
            void* u = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)t + 0xC);
            sub_001C8FE8(u, r4, r6);
            done = true;
        }
    }
    if (!done) {
        void* t = *(void**)((uint8_t*)r0p + 0x34);
        if (t == 0) {
            void* u = (void*)(uintptr_t)*(uint32_t*)0x0000000C;
            sub_001C8FE8(u, r4, r6);
        } else {
            void* a = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)t + 0xC);
            void* b = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)a + 0xC);
            sub_001C8FE8(b, r4, r6);
        }
    }
}
return r5;
}
