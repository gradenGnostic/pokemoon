// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00493fc8(void* arg0, int32_t arg1) __asm__("Auto_00493fc8");
extern "C" uint32_t Auto_00493fc8(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
int32_t count = *(int32_t*)(base + 0x9c);
if (count <= arg1) return 0;
uint32_t arr = *(uint32_t*)(base + 0x8c);
uint32_t elem = *(uint32_t*)((uint8_t*)(uintptr_t)arr + (arg1 * 4));
return *(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)elem);
}
