// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00496f04(void* arg0, int32_t arg1) __asm__("Auto_00496f04");
extern "C" void* Auto_00496f04(void* arg0, int32_t arg1) {
void* head = *(void**)((uint8_t*)arg0 + 0x24);
head = head ? *(void**)((uint8_t*)head + 4) : 0;
for (void* node = head; node != 0; node = *(void**)((uint8_t*)node + 8)) {
    void** vt = *(void***)node;
    uint32_t kind = ((uint32_t(*)(void*))vt[2])(node);
    if (kind == 2u) {
        void* x = *(void**)((uint8_t*)node + 0x10);
        if (x != 0 && *(uint32_t*)((uint8_t*)x + 8) == (uint32_t)arg1) return node;
    }
}
return 0;
}
