// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0034f578(uint32_t* arg0) __asm__("Auto_0034f578");
extern "C" void Auto_0034f578(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = *(uint32_t*)(uintptr_t)0x0034f5dc;
for (uint32_t i = 0; i < 0x20; ++i) {
    uint8_t* q = p + i * 4;
    *(uint32_t*)(q + 0x0c) = 0;
    uint32_t* obj = (uint32_t*)(uintptr_t)*(uint32_t*)(q + 0x8c);
    if (obj) {
        uint32_t* mgr = (uint32_t*)(uintptr_t)*(uint32_t*)(p + 0x128);
        uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)mgr;
        ((void(*)(uint32_t*, uint32_t*))((uintptr_t)vt[4]))(mgr, obj);
        *(uint32_t*)(q + 0x8c) = 0;
    }
}
uint32_t* o = (uint32_t*)(uintptr_t)*(uint32_t*)(p + 4);
uint32_t* vt2 = (uint32_t*)(uintptr_t)*(uint32_t*)o;
((void(*)(uint32_t*, uint32_t*))((uintptr_t)vt2[4]))(o, (uint32_t*)p);
}
