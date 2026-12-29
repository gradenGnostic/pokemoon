// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_const_00301A94;
extern uint32_t sub_301492(uint32_t, uint32_t, uint8_t*);
extern "C" uint32_t Auto_00301a84(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00301a84");
extern "C" uint32_t Auto_00301a84(uint32_t arg0, uint8_t* arg1) {
return sub_301492(g_const_00301A94, arg0, arg1);
}
