// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00139A58_target;
extern "C" uint32_t Auto_00139a58(uint32_t arg0) __asm__("Auto_00139a58");
extern "C" uint32_t Auto_00139a58(uint32_t arg0) {
g_00139A58_target = arg0;
return arg0;
}
