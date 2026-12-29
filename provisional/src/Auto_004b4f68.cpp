// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_004b4ff0;
extern void* g_004b4ff4;
extern "C" void Auto_004b4f68(int32_t arg0) __asm__("Auto_004b4f68");
extern "C" void Auto_004b4f68(int32_t arg0) {
if (arg0 == 0) return;
void* r4 = g_004b4ff0;
void* r1 = *(void**)r4;
if (r1 == 0) return;
while (r1 != 0) {
    for (uint32_t r3 = 0; r3 < 2; ++r3) {
        uint8_t* ip = (uint8_t*)r1 + (r3 << 4);
        if (*(uint32_t*)(ip + 0xc) == (uint32_t)arg0) {
            void* r5 = *(void**)((uint8_t*)r4 + 8);
            if (r5 == r1) {
                uint32_t* p = (uint32_t*)g_004b4ff4;
                *p = *p | 1;
            }
            *(uint32_t*)(ip + 0xc) = 0;
            *(uint32_t*)ip = 0;
            *(uint32_t*)(ip + 4) = 0;
            *(uint32_t*)(ip + 8) = 0;
        }
    }
    r1 = *(void**)((uint8_t*)r1 + 0x24);
}
}
