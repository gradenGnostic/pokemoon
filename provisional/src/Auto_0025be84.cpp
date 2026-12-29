// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0025be90;
extern uint32_t FUN_0025a748(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0025be84(uint16_t arg0) __asm__("Auto_0025be84");
extern "C" uint32_t Auto_0025be84(uint16_t arg0) {
return FUN_0025a748(DAT_0025be90, (uint32_t)arg0);
}
