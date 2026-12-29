// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00172ff4;
int32_t FUN_00106874(void* dst, uint32_t size, uint32_t src);
void FUN_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_00173d44(void* arg0);
extern "C" uint32_t Auto_00172f5c() __asm__("Auto_00172f5c");
extern "C" uint32_t Auto_00172f5c() {
uint8_t buf[0xDC];
int32_t res;
uint32_t v0;
res = FUN_00106874(buf + 0xC0, 0x14u, DAT_00172ff4);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
res = FUN_00106874(buf, 0xC0u, 0x000C0000u);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
if (buf[0xC0] == 0u) { return 0u; }
res = FUN_00173d44(buf + 0xD4);
if (res < 0) { FUN_00105b38(res, 0u, 1u); }
if (buf[0xD4] == 0u) { return 0u; }
v0 = *(uint32_t*)(void*)buf;
if (((v0 & 1u) != 0u) && (buf[0xC1] != 0u)) { return 1u; }
return 2u;
}
