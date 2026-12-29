// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0035E798;
extern "C" void* Auto_0035e728(void* arg0) __asm__("Auto_0035e728");
extern "C" void* Auto_0035e728(void* arg0) {
void* p;
*(uint32_t*)arg0 = DAT_0035E798;
p = *(void**)((uint8_t*)arg0 + 0x0c);
if (p != 0) {
    ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)p + 4))(p);
    *(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0;
}
p = *(void**)((uint8_t*)arg0 + 8);
if (p != 0) {
    ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)p + 4))(p);
    *(uint32_t*)((uint8_t*)arg0 + 8) = 0;
}
p = *(void**)((uint8_t*)arg0 + 4);
if (p != 0) {
    ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)p + 4))(p);
    *(uint32_t*)((uint8_t*)arg0 + 4) = 0;
}
return arg0;
}
