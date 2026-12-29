// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00105b38(uint32_t arg0, uint32_t arg1);
extern uint32_t FUN_0016b6ac(const uint32_t* arg0, const uint32_t* arg1);
extern const uint32_t DAT_00475550;
extern "C" uint32_t Auto_00475518(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00475518");
extern "C" uint32_t Auto_00475518(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 4);
if (v == 0) {
    FUN_00105b38(DAT_00475550, 0x00475538U);
}
uint32_t tmp = *(uint32_t*)((uint8_t*)arg0 + 4);
return FUN_0016b6ac(&tmp, arg1);
}
