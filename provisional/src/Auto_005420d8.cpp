// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001824ac(const void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3);
void FUN_002fec20(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_005420d8(void* arg0, const uint8_t* arg1) __asm__("Auto_005420d8");
extern "C" uint32_t Auto_005420d8(void* arg0, const uint8_t* arg1) {
uint8_t b = *arg1;
uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x0c);
uint32_t next = count + 1u;
uint32_t newCount = (next > count) ? next : count;
if (newCount > 0x34u) {
    FUN_001824ac((const void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00542150), 0x4fu, (const void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x0054214c), 0u);
    return 0u;
}
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = newCount;
FUN_002fec20((uint8_t*)arg0 + 0x10 + count, &b, 1u);
return 1u;
}
