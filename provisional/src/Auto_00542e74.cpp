// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00542EA4(void* arg0);
extern void* sub_002FEAA8(void* arg0);
extern "C" void* Auto_00542e74(void* arg0) __asm__("Auto_00542e74");
extern "C" void* Auto_00542e74(void* arg0) {
uint8_t* r = (uint8_t*)sub_00542EA4(arg0);
if (r == 0) return (void*)0;
uint8_t* p = r - 8;
void* fn = *(void**)p;
if (fn != 0) return ((void* (*)(void*))fn)((void*)p);
return sub_002FEAA8((void*)p);
}
