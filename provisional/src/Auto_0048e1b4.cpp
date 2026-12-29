// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0048E19C(void*);
extern uint32_t sub_0048D444(void*);
extern "C" uint32_t Auto_0048e1b4(void* arg0) __asm__("Auto_0048e1b4");
extern "C" uint32_t Auto_0048e1b4(void* arg0) {
if (sub_0048E19C((uint8_t*)arg0 + 0xAC) == 0) return 0;
if (sub_0048D444(arg0) != 0) return 1;
return 0;
}
