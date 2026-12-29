// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_00329B20;
extern "C" uint32_t* Auto_00329aec(uint32_t* arg0) __asm__("Auto_00329aec");
extern "C" uint32_t* Auto_00329aec(uint32_t* arg0) {
uint32_t v1; uint32_t obj; uint32_t fn; v1 = arg0[3]; arg0[0] = PTR_00329B20; if (v1 != 0) { obj = arg0[1]; fn = *(uint32_t*)(*(uint32_t*)obj + 0x10); ((void (*)(uint32_t, uint32_t))fn)(obj, v1); } return arg0;
}
