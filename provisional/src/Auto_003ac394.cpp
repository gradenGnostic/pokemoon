// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c3850(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003ac394(void* arg0, uint32_t* arg1) __asm__("Auto_003ac394");
extern "C" uint32_t Auto_003ac394(void* arg0, uint32_t* arg1) {
uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x10);
if (count == 0) return 0;
uint32_t idx = count - 1;
uint8_t* elem = *(uint8_t**)((uint8_t*)arg0 + 0x0c) + idx * 16;
FUN_002c3850((void*)(*(uint8_t**)((uint8_t*)arg0 + 0x08) + 0x0c), *(uint32_t*)(elem + 0x0c));
*(uint32_t*)((uint8_t*)arg0 + 0x10) = idx;
if (arg1 != 0) *(uint32_t*)arg1 = *(uint32_t*)(elem + 0x04);
return 1;
}
