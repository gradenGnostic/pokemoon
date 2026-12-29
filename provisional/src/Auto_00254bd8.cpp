// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00254c14;
extern uint32_t DAT_00254c18;
int32_t FUN_svc_0x24(uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00107750(int32_t);
extern "C" bool Auto_00254bd8(int32_t arg0) __asm__("Auto_00254bd8");
extern "C" bool Auto_00254bd8(int32_t arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
uint32_t ptr = *reinterpret_cast<uint32_t*>(base + 0x2ed8);
uint32_t p = DAT_00254c14;
uint32_t d0 = *reinterpret_cast<uint32_t*>(p);
uint32_t d1 = *reinterpret_cast<uint32_t*>(p + 4);
int32_t res = FUN_svc_0x24(ptr, p, d0, d1);
if (res < 0) FUN_00107750(res);
return DAT_00254c18 != (static_cast<uint32_t>(res) << 22);
}
