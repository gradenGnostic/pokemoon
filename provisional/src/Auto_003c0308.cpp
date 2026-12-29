// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_data_003C0324;
extern void *f_00341EBC(void *arg0);
extern uint32_t f_00497608(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_003c0308() __asm__("_ZN5print24SystemFont_IsLoadNumFontEv");
extern "C" uint32_t Auto_003c0308() {
uint8_t *obj = *(uint8_t **)g_data_003C0324;
void *r = f_00341EBC(g_data_003C0324);
return f_00497608(r, *(uint32_t *)(obj + 0x24));
}
