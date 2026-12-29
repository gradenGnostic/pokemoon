// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050();
void* FUN_001e12d4(void*, void*);
void FUN_0017c8a0(void*, uint32_t);
uint32_t FUN_00483fb0(void*);
void FUN_0023704c(void*, void*);
void FUN_002370ac(void*, void*);
void FUN_0017c3a8(void*, void*);
void FUN_0017c378(void*, void*);
void FUN_002300ac(void*);
extern "C" void Auto_002232e8(void* arg0, void* arg1) __asm__("Auto_002232e8");
extern "C" void Auto_002232e8(void* arg0, void* arg1) {
void* self = arg0;
void* q = arg1;
void* obj6c = *(void**)((uint8_t*)self + 0x6c);
void* t = FUN_00232050();
void* r6 = FUN_001e12d4(*(void**)((uint8_t*)t + 0x10), obj6c);
if (r6 == 0) {
    FUN_0017c8a0((uint8_t*)self + 0x90, 4);
} else {
    uint32_t flag = FUN_00483fb0(q);
    if (flag != 0) {
        uint8_t b = *(uint8_t*)((uint8_t*)self + 0x168);
        void* f = *(void**)((uint8_t*)self + 0x78);
        if (b != 0) {
            void* c = *(void**)(uintptr_t)0x002233D8;
            FUN_0023704c(f, c);
            uint32_t* p108 = *(uint32_t**)((uint8_t*)self + 0x108);
            p108[0] = 0;
            p108[1] = 0;
            uint32_t* p118 = *(uint32_t**)((uint8_t*)self + 0x118);
            *p118 = 0;
        } else {
            FUN_002370ac(f, (uint8_t*)self + 0x7c);
            uint32_t* p108 = *(uint32_t**)((uint8_t*)self + 0x108);
            p108[0] = *(uint32_t*)((uint8_t*)self + 0x110);
            p108[1] = *(uint32_t*)((uint8_t*)self + 0x114);
            void** p118 = (void**)((uint8_t*)self + 0x118);
            void* a = p118[0];
            void* b2 = p118[1];
            *(uint32_t*)a = (uint32_t)(uintptr_t)b2;
        }
        uint32_t buf[3];
        buf[0] = *(uint32_t*)q;
        buf[1] = *(uint32_t*)((uint8_t*)q + 4);
        buf[2] = *(uint32_t*)((uint8_t*)q + 8);
        FUN_0017c3a8(r6, buf);
    } else {
        uint32_t buf[3];
        buf[0] = *(uint32_t*)q;
        buf[1] = *(uint32_t*)((uint8_t*)q + 4);
        buf[2] = *(uint32_t*)((uint8_t*)q + 8);
        FUN_0017c378(r6, buf);
    }
}
FUN_002300ac(self);
}
