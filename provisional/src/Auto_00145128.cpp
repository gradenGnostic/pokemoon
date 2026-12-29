// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_14511C(void* arg0);
extern uint8_t g_00145158[];
extern "C" uint8_t* Auto_00145128(uint32_t* arg0) __asm__("Auto_00145128");
extern "C" uint8_t* Auto_00145128(uint32_t* arg0) {
uint32_t v = sub_14511C((void*)arg0);
*(uint32_t*)(g_00145158 + 0) = v;
*(uint32_t*)(g_00145158 + 4) = 0;
if (arg0 != 0) {
    *arg0 = 1;
}
return g_00145158;
}
