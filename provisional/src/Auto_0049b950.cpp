// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489304(void* arg0, void* arg1);
extern "C" uint32_t Auto_0049b950(void* arg0, int32_t arg1) __asm__("Auto_0049b950");
extern "C" uint32_t Auto_0049b950(void* arg0, int32_t arg1) {
uint8_t* l_entry;
l_entry = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 0x66c) + (uint32_t)arg1 * 4);
if (l_entry == 0) {
    return 0;
}
return FUN_00489304(*(void**)((uint8_t*)arg0 + 0xc), *(void**)(l_entry + 0xb0));
}
