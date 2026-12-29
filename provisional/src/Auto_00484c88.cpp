// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0100c78(const void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00484c88(void* arg0, void* arg1) __asm__("Auto_00484c88");
extern "C" uint32_t Auto_00484c88(void* arg0, void* arg1) {
int32_t cmp; cmp = FUN_0100c78(arg0, arg1, 6); if (cmp != 0) { return 2; } if (*(uint32_t*)((uint8_t*)arg0 + 0x18) != *(uint32_t*)((uint8_t*)arg1 + 0x18)) { return 2; } if (*(uint32_t*)((uint8_t*)arg0 + 0x10) != *(uint32_t*)((uint8_t*)arg1 + 0x10)) { return 2; } if (*((uint8_t*)arg0 + 0x14) != *((uint8_t*)arg1 + 0x14)) { return 2; } cmp = FUN_0100c78((uint8_t*)arg0 + 0x2B, (uint8_t*)arg1 + 0x2B, 0x14); if (cmp != 0) { return 1; } return 0;
}
