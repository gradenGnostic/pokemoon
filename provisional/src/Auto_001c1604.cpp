// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void*);
void* FUN_00246480(void*);
extern "C" int32_t Auto_001c1604(void* arg0) __asm__("Auto_001c1604");
extern "C" int32_t Auto_001c1604(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj5 = (uint8_t*)FUN_00246480(FUN_00245a60((void*)self));
{
    void* vt;
    __builtin_memcpy(&vt, obj5, sizeof(vt));
    void (*fn)(void*);
    __builtin_memcpy(&fn, (uint8_t*)vt + 8, sizeof(fn));
    fn((void*)obj5);
}
auto release = [](uint8_t* base, uint32_t off) {
    void* p;
    __builtin_memcpy(&p, base + off, sizeof(p));
    if (p == 0) return;
    uint32_t old = __atomic_fetch_sub((uint32_t*)((uint8_t*)p + 4), 1u, __ATOMIC_ACQ_REL);
    if (old == 1u) {
        uint8_t flag = *((uint8_t*)p + 8);
        if (flag == 0) {
            *((uint8_t*)p + 8) = (uint8_t)1;
            void* vt;
            __builtin_memcpy(&vt, p, sizeof(vt));
            void (*dtor)(void*);
            __builtin_memcpy(&dtor, (uint8_t*)vt + 4, sizeof(dtor));
            dtor(p);
        }
    }
    void* z = 0;
    __builtin_memcpy(base + off, &z, sizeof(z));
};
release(self, 0x10u);
release(self, 0x14u);
release(self, 0x18u);
release(self, 0x1cu);
{
    void* vt;
    __builtin_memcpy(&vt, obj5, sizeof(vt));
    int32_t (*fn)(void*);
    __builtin_memcpy(&fn, (uint8_t*)vt + 12, sizeof(fn));
    return fn((void*)obj5);
}
}
