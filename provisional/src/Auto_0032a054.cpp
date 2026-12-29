// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0032a054(void* arg0) __asm__("Auto_0032a054");
extern "C" uint32_t Auto_0032a054(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i;
uintptr_t list;
uintptr_t obj;
i = 0;
while (i < *(uint32_t*)(self + 0xC0u)) {
    list = *(uintptr_t*)(self + 0xD8u);
    obj = *(uintptr_t*)((uint8_t*)list + i * 4u);
    *(uint32_t*)((uint8_t*)obj + 0x28u) = *(uint32_t*)((uint8_t*)obj + 0x28u) - 1u;
    ++i;
}
i = 0;
while (i < *(uint32_t*)(self + 0xC4u)) {
    list = *(uintptr_t*)(self + 0xDCu);
    obj = *(uintptr_t*)((uint8_t*)list + i * 4u);
    *(uint32_t*)((uint8_t*)obj + 0x28u) = *(uint32_t*)((uint8_t*)obj + 0x28u) - 1u;
    ++i;
}
i = 0;
while (i < *(uint32_t*)(self + 0xC8u)) {
    list = *(uintptr_t*)(self + 0xE0u);
    obj = *(uintptr_t*)((uint8_t*)list + i * 4u);
    *(uint32_t*)((uint8_t*)obj + 0x28u) = *(uint32_t*)((uint8_t*)obj + 0x28u) - 1u;
    ++i;
}
i = 0;
while (i < *(uint32_t*)(self + 0xCCu)) {
    list = *(uintptr_t*)(self + 0xE4u);
    obj = *(uintptr_t*)((uint8_t*)list + i * 4u);
    *(uint32_t*)((uint8_t*)obj + 0x28u) = *(uint32_t*)((uint8_t*)obj + 0x28u) - 1u;
    ++i;
}
*(uint32_t*)(self + 0x134u) = *(uint32_t*)(self + 0x134u) - 1u;
return *(uint32_t*)(self + 0x134u);
}
