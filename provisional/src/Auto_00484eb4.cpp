// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002687d4(void* arg0, int32_t arg1, void* arg2);
extern "C" int32_t Auto_00484eb4(void* arg0, void* arg1) __asm__("Auto_00484eb4");
extern "C" int32_t Auto_00484eb4(void* arg0, void* arg1) {
if (arg1 == 0) { return *(int32_t*)(uintptr_t)0x00484EE4U; } int32_t count = *(int32_t*)((uint8_t*)arg0 + 4); if (count <= 0) { return *(int32_t*)(uintptr_t)0x00484EE8U; } return FUN_002687d4((uint8_t*)arg0 + 0x0C, count, arg1);
}
