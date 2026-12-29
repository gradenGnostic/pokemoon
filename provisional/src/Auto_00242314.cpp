// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00242374;
extern "C" uint32_t* Auto_00242314(uint32_t* arg0) __asm__("Auto_00242314");
extern "C" uint32_t* Auto_00242314(uint32_t* arg0) {
uint32_t* self = arg0;
self[0] = DAT_00242374;
if (self[2] != 0) {
    uint32_t* m = (uint32_t*)self[2];
    uint32_t* vt = (uint32_t*)(uintptr_t)m[0];
    void (*dtor)(uint32_t*) = (void (*)(uint32_t*)) (uintptr_t) vt[1];
    dtor(m);
}
if (self[1] != 0) {
    uint32_t* m = (uint32_t*)self[1];
    uint32_t* vt = (uint32_t*)(uintptr_t)m[0];
    void (*dtor)(uint32_t*) = (void (*)(uint32_t*)) (uintptr_t) vt[1];
    dtor(m);
}
if (self[3] != 0) {
    uint32_t* m = (uint32_t*)self[3];
    uint32_t* vt = (uint32_t*)(uintptr_t)m[0];
    void (*dtor)(uint32_t*) = (void (*)(uint32_t*)) (uintptr_t) vt[1];
    dtor(m);
}
return self;
}
