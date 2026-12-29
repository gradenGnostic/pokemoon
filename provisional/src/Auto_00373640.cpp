// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003736B4;
extern uint32_t DAT_003736B0;
extern uint32_t DAT_003736B8;
extern uint32_t FUN_0010ef98(void *arg0, uint32_t arg1);
extern void FUN_00107750(uint32_t arg0);
extern uint8_t *FUN_00370e0c(uint32_t arg0, uint32_t arg1);
extern uint8_t *FUN_00371ce4(uint8_t *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void *FUN_00170e50(uint8_t *arg0, uint8_t *arg1);
extern "C" void* Auto_00373640(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00373640");
extern "C" void* Auto_00373640(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local0 = 0;
uint32_t tmp = FUN_0010ef98(&local0, *(uint32_t *)DAT_003736B4);
if (((int32_t)tmp) < 0) {
    FUN_00107750(tmp >> 31);
}
uint8_t *obj = FUN_00370e0c(0x88u, (uint32_t)arg1);
if (obj != 0) {
    obj = FUN_00371ce4(obj, (uint32_t)arg1, DAT_003736B0, local0);
    *(uint32_t *)obj = DAT_003736B8;
}
*(uint8_t **)((uint8_t *)arg0 + 0x20) = obj;
return FUN_00170e50((uint8_t *)arg0 + 0x24, obj);
}
