// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100c78(const void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00484c18(const void* arg0, const void* arg1, const void* arg2) __asm__("Auto_00484c18");
extern "C" uint32_t Auto_00484c18(const void* arg0, const void* arg1, const void* arg2) {
const uint8_t* a0 = (const uint8_t*)arg0;
const uint8_t* a2 = (const uint8_t*)arg2;
if (FUN_00100c78(a0, arg1, 6) != 0) return 2;
if (*(const uint32_t*)(a0 + 0x18) != *(const uint32_t*)(a2 + 0x0c)) return 2;
if (*(const uint32_t*)(a0 + 0x10) != *(const uint32_t*)(a2 + 0x04)) return 2;
if (a0[0x14] != a2[0x08]) return 2;
if (FUN_00100c78(a0 + 0x2b, a2 + 0x1f, 0x14) != 0) return 1;
return 0;
}
