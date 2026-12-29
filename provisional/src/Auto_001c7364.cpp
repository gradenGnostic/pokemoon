// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c7364(void* arg0, void* arg1) __asm__("Auto_001c7364");
extern "C" void Auto_001c7364(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* list = *(uint8_t**)(self + 0x14);
uint8_t* cur = *(uint8_t**)list;
while (cur != *(uint8_t**)(self + 0x14)) {
    uint8_t* obj = *(uint8_t**)(cur + 8);
    int32_t n = *(int32_t*)(obj + 4);
    if (n >= 1) {
        if (n > 0x400) break;
        {
            uintptr_t vtbl = *(uintptr_t*)obj;
            ((void (*)(void*, void*))*(uintptr_t*)(vtbl + 8))(obj, arg1);
        }
    }
    cur = *(uint8_t**)cur;
}
{
    uint8_t* head = *(uint8_t**)(self + 0x2c);
    uint8_t* node = *(uint8_t**)(head + 4);
    if (node != head) {
        uint8_t* a = *(uint8_t**)node;
        uint8_t* b = *(uint8_t**)(node + 4);
        *(uint32_t*)b = (uint32_t)(uintptr_t)a;
        *(uint32_t*)(a + 4) = (uint32_t)(uintptr_t)b;
        *(uint32_t*)(self + 0x30) = *(uint32_t*)(self + 0x30) - 1;
        *(uint32_t*)node = *(uint32_t*)(self + 0x20);
        *(uint32_t*)(self + 0x20) = (uint32_t)(uintptr_t)node;
    }
}
}
