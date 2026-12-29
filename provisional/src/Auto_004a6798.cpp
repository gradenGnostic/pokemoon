// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a6798(void* arg0, uint16_t* arg1) __asm__("_ZNK8PokeTool10ExtendData12GetStyleTypeERKNS_11SimpleParamE");
extern "C" uint32_t Auto_004a6798(void* arg0, uint16_t* arg1) {
uint8_t count = *((uint8_t*)arg1 + 2);
uint16_t idx = *arg1;
uint16_t cur = idx;
if (count != 0u) {
    uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x0C);
    uint16_t i = 0u;
    do {
        cur = *(uint16_t*)(table + (uintptr_t)cur * 2u);
        if (cur == 0u) {
            cur = idx;
            break;
        }
        i = (uint16_t)(i + 1u);
    } while (i != count);
} else if (cur == 0u) {
    cur = idx;
}
uint32_t limit = *(uint32_t*)((uint8_t*)arg0 + 0x54);
if (limit > (uint32_t)cur) {
    uint8_t* data = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x50);
    return (uint32_t)data[cur];
}
return 0u;
}
