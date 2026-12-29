// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_001b03e0(void);
extern uint32_t g_vtbl_0017A528;
extern "C" uint8_t* Auto_0017a514() __asm__("Auto_0017a514");
extern "C" uint8_t* Auto_0017a514() {
uint8_t *obj = FUN_001b03e0();
*(uint32_t *)obj = g_vtbl_0017A528;
return obj;
}
