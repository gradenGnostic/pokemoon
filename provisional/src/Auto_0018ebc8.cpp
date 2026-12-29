// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_190d74(void* ptr);
extern "C" void* Auto_0018ebc8(void* arg0) __asm__("Auto_0018ebc8");
extern "C" void* Auto_0018ebc8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x0018ED04u;
while (*(uint32_t*)(self + 0x10) != *(uint32_t*)(self + 0x14)) {
    uint32_t end = *(uint32_t*)(self + 0x14);
    uint32_t obj_addr = *(uint32_t*)(uintptr_t)(end - 4u);
    if (obj_addr != 0u) {
        uint32_t vt = *(uint32_t*)(uintptr_t)obj_addr;
        ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(vt + 4u)))((void*)(uintptr_t)obj_addr);
    }
    *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 4u;
}
while (*(uint32_t*)(self + 4) != *(uint32_t*)(self + 8)) {
    uint32_t end = *(uint32_t*)(self + 8);
    uint32_t obj_addr = *(uint32_t*)(uintptr_t)(end - 4u);
    if (obj_addr != 0u) {
        uint32_t vt = *(uint32_t*)(uintptr_t)obj_addr;
        ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(vt + 4u)))((void*)(uintptr_t)obj_addr);
    }
    *(uint32_t*)(self + 8) = *(uint32_t*)(self + 8) - 4u;
}
{
    uint32_t obj_addr = *(uint32_t*)(self + 0x1c);
    if (obj_addr != 0u) {
        uint32_t vt = *(uint32_t*)(uintptr_t)obj_addr;
        ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(vt + 4u)))((void*)(uintptr_t)obj_addr);
    }
}
FUN_190d74((void*)(uintptr_t)(*(uint32_t*)(self + 0x10)));
FUN_190d74((void*)(uintptr_t)(*(uint32_t*)(self + 4)));
return (void*)self;
}
