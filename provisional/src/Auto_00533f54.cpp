// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053400C;
uint32_t FUN_00144a04(uint32_t, uint32_t, void *, uint32_t);
uint32_t FUN_00534278(void);
extern "C" uint32_t Auto_00533f54(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00533f54");
extern "C" uint32_t Auto_00533f54(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t *p = *(uint8_t **)((uint8_t *)arg0 + 0x30);
uint32_t local = 0;
uint32_t h = *(uint32_t *)p;
uint32_t (*fn)(void) = *(uint32_t (**)(void))(*(uint8_t **)((uint8_t *)arg0 + 0x2C));
uint32_t status;

if (arg1 == 0xBu) {
    FUN_00144a04(h, 5u, &local, 0u);
    status = FUN_00534278();
    *arg2 = local;
    return status;
}
if (arg1 == 0xDu) {
    FUN_00144a04(h, 4u, &local, 0u);
    status = FUN_00534278();
    *arg2 = local;
    return status;
}
if (arg1 == 0x2AF9u) {
    *arg2 = h;
    return 0u;
}
if (arg1 == 0x2AFAu) {
    *arg2 = fn();
    return 0u;
}
return DAT_0053400C;
}
