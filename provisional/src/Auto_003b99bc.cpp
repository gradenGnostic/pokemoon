// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_100ea4(uint16_t* p);
uint32_t sub_3bafd8(uint16_t* p, int32_t* q);
extern "C" uint32_t Auto_003b99bc(uint16_t* arg0, int32_t* arg1) __asm__("Auto_003b99bc");
extern "C" uint32_t Auto_003b99bc(uint16_t* arg0, int32_t* arg1) {
if (sub_100ea4(arg0) != 8u) {
    return 0u;
}
return sub_3bafd8(arg0, arg1);
}
