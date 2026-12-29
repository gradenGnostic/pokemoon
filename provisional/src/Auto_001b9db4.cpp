// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00232050(void);
extern "C" void Auto_001b9db4(uint32_t* arg0) __asm__("Auto_001b9db4");
extern "C" void Auto_001b9db4(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
for (;;) {
    void* vtbl = *(void**)o;
    void (*f)(void*) = *(void(**)(void*))((uint8_t*)vtbl + 0x30);
    f(o);
    if (*(uint8_t*)(o + 0x22) != 4) break;
    FUN_00232050();
    uint32_t r1 = *(uint32_t*)(o + 0x54);
    uint8_t* r2 = o + ((int32_t)r1 >> 1);
    void (*fn)(void*);
    if ((r1 & 1) == 0) {
        fn = (void(*)(void*))*(void**)(o + 0x50);
    } else {
        void* p = *(void**)r2;
        void* off = *(void**)(o + 0x50);
        fn = (void(*)(void*))*(void**)((uint8_t*)p + (uintptr_t)off);
    }
    fn(r2);
    (*(uint32_t*)(o + 0x48))++;
    if (*(uint8_t*)(o + 0x22) != 4) break;
}
}
