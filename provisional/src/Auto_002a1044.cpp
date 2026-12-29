// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002a1044(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002a1044");
extern "C" void* Auto_002a1044(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
for (uint32_t i = 0; i < 0x18; i++) {
    int8_t a = *(int8_t*)(base + 0x80 + i);
    int8_t b = *(int8_t*)(other + i);
    if (a != b) {
        if (arg2 == 0) return (void*)0;
        uint8_t* head = base + 0x14;
        uint8_t* cur = *(uint8_t**)head;
        while (cur != head) {
            uint8_t* node = cur - 4;
            uint8_t* vt = *(uint8_t**)node;
            void* (*fn)(void*, void*) = *(void* (**)(void*, void*))(vt + 0x4c);
            void* r = fn((void*)node, (void*)other);
            if (r != 0) return r;
            cur = *(uint8_t**)cur;
        }
        return (void*)0;
    }
    if (a == 0) return arg0;
}
return arg0;
}
