// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00172d2c;
extern uint32_t DAT_00172d30;
extern uint32_t DAT_00172d34;
int32_t FUN_00106874(void* dst, uint32_t size, uint32_t src);
void FUN_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_00172c9c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00172c9c");
extern "C" void Auto_00172c9c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
int32_t res;
uint16_t tmp[2];
res = FUN_00106874(arg0, 4u, 0x000B0000u);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
res = FUN_00106874((uint8_t*)arg0 + 4, 0x800u, DAT_00172d2c);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
res = FUN_00106874((uint8_t*)arg0 + 0x804u, 0x800u, DAT_00172d30);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
res = FUN_00106874((void*)tmp, 4u, DAT_00172d34);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
*(uint16_t*)((uint8_t*)arg0 + 0x1004u) = tmp[0];
*(uint16_t*)((uint8_t*)arg0 + 0x1006u) = tmp[1];
}
