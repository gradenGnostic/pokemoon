// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00287e0c(void*, uint32_t);
extern "C" void* Auto_00287e0c(void* arg0, uint32_t arg1) __asm__("Auto_00287e0c");
extern "C" void* Auto_00287e0c(void* arg0, uint32_t arg1) {
void* base = arg0;
void* sentinel = (uint8_t*)base + 4;
void* node = *(void**)((uint8_t*)base + 4);
if (node == sentinel) return 0;
while (1) {
    void* cur = node;
    node = *(void**)cur;
    uint32_t low = *(uint32_t*)((uint8_t*)cur + 8);
    if (low <= arg1) {
        uint32_t high = *(uint32_t*)((uint8_t*)cur + 12);
        if (arg1 < high) {
            void* r = FUN_00287e0c((uint8_t*)cur + 0x14, arg1);
            if (r != 0) return r;
            return (uint8_t*)cur - 4;
        }
    }
    if (node == sentinel) break;
}
return 0;
}
