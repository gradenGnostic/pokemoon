// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00414084(void* arg0) __asm__("Auto_00414084");
extern "C" void Auto_00414084(void* arg0) {
for (uint32_t i = 0; i < 6; ++i) {
    uint8_t* base = (uint8_t*)arg0 + i * 24;
    for (uint32_t j = 0; j < 2; ++j) {
        uint8_t* p = base + j * 12;
        uint32_t field = *(uint32_t*)(p + 0x20);
        if (field != 0) {
            void* obj = (void*)(uintptr_t)field;
            uint32_t vt = *(uint32_t*)obj;
            uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)vt + 4);
            ((void(*)(void*))(uintptr_t)fn)(obj);
            *(uint32_t*)(p + 0x20) = 0;
        }
        *(uint32_t*)(p + 0x24) = 0;
        *(uint32_t*)(p + 0x28) = 0;
    }
}
}
