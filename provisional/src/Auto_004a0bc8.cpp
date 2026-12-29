// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a1724(void* arg0);
extern "C" int32_t Auto_004a0bc8(void* arg0) __asm__("Auto_004a0bc8");
extern "C" int32_t Auto_004a0bc8(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t hasA = (*(uint32_t*)(base + 0x20) != 0u) ? 1u : 0u;
uint32_t hasB = (*(uint32_t*)(base + 0x34) != 0u) ? 1u : 0u;
if ((hasA | hasB) == 0u) return 0;
int32_t count = 0;
int32_t total = *(int32_t*)(base + 8);
int32_t i = 0;
for (i = 0; i < total; i++) {
    bool skip = false;
    if (hasA != 0u) {
        uint8_t* a = *(uint8_t**)(base + 0x2c);
        uint16_t off = *(uint16_t*)(a + 0x16);
        uint8_t* elem = a + off + ((uint32_t)i * 152u);
        if (FUN_004a1724((void*)elem) != 0) skip = true;
    }
    if (!skip) {
        if (hasB != 0u) {
            uint8_t* b = *(uint8_t**)(base + 0x40);
            uint16_t off2 = *(uint16_t*)(b + 0x16);
            uint8_t* elem2 = b + off2 + ((uint32_t)i * 16u);
            if ((*(uint32_t*)(elem2 + 0x0c) & 1u) != 0u) skip = true;
        }
    }
    if (!skip) count++;
}
return count;
}
