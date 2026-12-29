// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_00245a60(void);
extern void FUN_0023d030(int32_t arg0);
extern "C" uint32_t Auto_0023ae8c(int32_t arg0) __asm__("Auto_0023ae8c");
extern "C" uint32_t Auto_0023ae8c(int32_t arg0) {
uint8_t *obj = FUN_00245a60() + 0x50;
uint32_t vptr = *(uint32_t *)obj;
((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)((uintptr_t)vptr + 8))(obj);
FUN_0023d030(arg0);
vptr = *(uint32_t *)obj;
return ((uint32_t (*)(uint8_t *))(uintptr_t)*(uint32_t *)((uintptr_t)vptr + 12))(obj);
}
