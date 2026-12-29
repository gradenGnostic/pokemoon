// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00358200(void* arg0);
extern void sub_00357CD8(void* arg0);
extern "C" void Auto_0042fb98(void* arg0) __asm__("_ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv");
extern "C" void Auto_0042fb98(void* arg0) {
int32_t count = *(int32_t*)((uint8_t*)arg0 + 0x10);
for (int32_t i = 0; i < count; i = i + 1) {
    uint8_t* arr60 = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x60);
    void* entry = (void*)(uintptr_t)*(uint32_t*)(arr60 + (uintptr_t)i * 4u);
    if (entry != 0) {
        uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x0C);
        void (*fn)(void*, void*) = (void (*)(void*, void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)obj + 0x1C);
        fn(obj, entry);
    }
    uint8_t* arr5c = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x5C);
    void* p = (void*)(uintptr_t)*(uint32_t*)(arr5c + (uintptr_t)i * 4u);
    sub_00358200(p);
}
sub_00357CD8((void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x60));
sub_00357CD8((void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x5C));
sub_00357CD8((void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x64));
uint8_t* obj2 = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x0C);
if (obj2 != 0) {
    void (*dtorLike)(void*) = (void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)obj2 + 4);
    dtorLike(obj2);
    *(uint32_t*)((uint8_t*)arg0 + 0x0C) = 0u;
}
}
