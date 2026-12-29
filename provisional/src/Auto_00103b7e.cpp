// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003022A8(void* arg0);
extern "C" void* Auto_00103b7e(void* arg0) __asm__("_ZNSt18__rw_open_cat_dataD1Ev");
extern "C" void* Auto_00103b7e(void* arg0) {
arg0 = (void*)((uint8_t*)sub_003022A8((void*)((uint8_t*)arg0 + 4)) - 4);
return arg0;
}
