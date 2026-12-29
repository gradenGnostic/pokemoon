// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a6864(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZNK8PokeTool10ExtendData14GetLocalNumberEjNS0_9LocalAreaE");
extern "C" uint32_t Auto_004a6864(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t category = arg2;
if (category == 0u || category > 5u) {
    category = 1u;
}
uint8_t* base = (uint8_t*)arg0 + (uintptr_t)category * 4u;
uint32_t limit = *(uint32_t*)(base + 0x24);
if (arg1 >= (limit >> 1)) {
    return 0u;
}
uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 0x10);
return (uint32_t)*(uint16_t*)(table + (uintptr_t)arg1 * 2u);
}
