// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_002a6ed4;
extern void* PTR_002a6ed8;
void FUN_0029e698(void* arg0);
void FUN_00287ec0(void* arg0, void* arg1);
extern "C" void* Auto_002a6dd0(void* arg0) __asm__("Auto_002a6dd0");
extern "C" void* Auto_002a6dd0(void* arg0) {
typedef void (*vfn1_t)(void*);
typedef void (*vfn2_t)(void*, void*);
uint8_t* self = (uint8_t*)arg0;
*(void**)self = PTR_002a6ed4;
void* p = *(void**)(self + 0x38);
if (p != 0) {
    void* mgr = *(void**)PTR_002a6ed8;
    vfn2_t releaseFn = (vfn2_t)(*(void**)((uint8_t*)(*(void**)mgr) + 0xC));
    releaseFn(mgr, p);
    *(void**)(self + 0x38) = 0;
}
p = *(void**)(self + 0x14);
if (p != 0) {
    FUN_0029e698(p);
    void* mgr = *(void**)PTR_002a6ed8;
    vfn2_t releaseFn = (vfn2_t)(*(void**)((uint8_t*)(*(void**)mgr) + 0xC));
    releaseFn(mgr, p);
}
p = *(void**)(self + 0x10);
if (p != 0) {
    if ((*(uint8_t*)((uint8_t*)p + 0x44) & 8) == 0) {
        vfn1_t destroyFn = (vfn1_t)(*(void**)(*(uint8_t**)p));
        destroyFn(p);
        void* mgr = *(void**)PTR_002a6ed8;
        vfn2_t releaseFn = (vfn2_t)(*(void**)((uint8_t*)(*(void**)mgr) + 0xC));
        releaseFn(mgr, p);
    }
}
uint8_t* head = self + 8;
uint8_t* node = *(uint8_t**)head;
if (node != head) {
    do {
        uint8_t* cur = node;
        node = *(uint8_t**)cur;
        FUN_00287ec0(self + 4, cur);
        uint8_t* obj = cur - 4;
        if (obj != 0) {
            vfn1_t dtorFn = (vfn1_t)(*(void**)((uint8_t*)(*(void**)obj) + 4));
            dtorFn(obj);
            void* mgr = *(void**)PTR_002a6ed8;
            vfn2_t releaseFn = (vfn2_t)(*(void**)((uint8_t*)(*(void**)mgr) + 0xC));
            releaseFn(mgr, obj);
        }
    } while (node != head);
}
return arg0;
}
