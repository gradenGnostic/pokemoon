// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00105db0(void);
void FUN_0010820c(void);
uint32_t FUN_0027bfcc(void* arg0, uint32_t arg1);
extern uint32_t DAT_001716F4;
extern "C" uint32_t Auto_001716ac() __asm__("Auto_001716ac");
extern "C" uint32_t Auto_001716ac() {
if (FUN_00105db0() == 0u) {
    FUN_0010820c();
}
uint32_t local0 = 0u;
uint32_t r = FUN_0027bfcc((void*)&local0, DAT_001716F4);
if ((r & 0x80000000u) != 0u) {
    return 0u;
}
{
    uint8_t v = *(uint8_t*)&local0;
    if ((v == 2u) || (v == 4u)) {
        return 1u;
    }
}
return 0u;
}
