// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001b6144(void* arg0) __asm__("Auto_001b6144");
extern "C" void* Auto_001b6144(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x001B62A8u;

uintptr_t g5 = (uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62ACu);
((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)g5 + 8u)))((void*)g5);

uint16_t* counter = (uint16_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62B0u);
if (*counter == 1u) {
    uint8_t tmp[8];
    void* t;
    t = ((void* (*)(void*, void*))(uintptr_t)0x00236ED4u)((void*)tmp, (void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62B4u));
    ((void (*)(void*, void*))(uintptr_t)0x001A0568u)((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62B8u), t);
    ((void (*)(void*))(uintptr_t)0x00236F84u)((void*)tmp);

    t = ((void* (*)(void*, void*))(uintptr_t)0x00236ED4u)((void*)tmp, (void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62BCu));
    ((void (*)(void*, void*))(uintptr_t)0x001A0568u)((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62B8u), t);
    ((void (*)(void*))(uintptr_t)0x00236F84u)((void*)tmp);

    t = ((void* (*)(void*, void*))(uintptr_t)0x00236ED4u)((void*)tmp, (void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62C0u));
    ((void (*)(void*, void*))(uintptr_t)0x001A0568u)((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x001B62B8u), t);
    ((void (*)(void*))(uintptr_t)0x00236F84u)((void*)tmp);
}

*counter = (uint16_t)(*counter - 1u);

((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)g5 + 12u)))((void*)g5);

uintptr_t objA = (uintptr_t)((void* (*)(void))(uintptr_t)0x00245A60u)() + 0x50u;
((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)objA + 8u)))((void*)objA);
*(uint32_t*)(self + 0x94u) = 0u;
((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)objA + 12u)))((void*)objA);

((void (*)(void*, uint32_t))(uintptr_t)0x0019D4D0u)((void*)self, 0u);
((void (*)(void))(uintptr_t)0x001A02B0u)();

uintptr_t r = (uintptr_t)((void* (*)(void*))(uintptr_t)0x001A1588u)((void*)(self + 0x98u));
uint8_t* base = (uint8_t*)(r - 0x44u);
*(uint32_t*)base = *(uint32_t*)(uintptr_t)0x001B62C4u;

uintptr_t objB = (uintptr_t)((void* (*)(void))(uintptr_t)0x00245A60u)() + 0x50u;
((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)objB + 8u)))((void*)objB);
*(uint32_t*)(base + 0x40u) = 0u;
((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)objB + 12u)))((void*)objB);

r = (uintptr_t)((void* (*)(void*))(uintptr_t)0x001AC764u)((void*)base);
r = r - 0x44u;
r = (uintptr_t)((void* (*)(void*))(uintptr_t)0x001A1588u)((void*)r);
return ((void* (*)(void*))(uintptr_t)0x0019D754u)((void*)(r - 0x10u));
}
