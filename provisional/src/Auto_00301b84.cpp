// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_2fe328(uint32_t, int32_t, uint32_t*);
extern "C" uint32_t Auto_00301b84(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00301b84");
extern "C" uint32_t Auto_00301b84(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
return sub_2fe328(arg1, arg0, &arg2);
}
