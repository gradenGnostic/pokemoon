// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040a568;
void FUN_00358090(void*);
extern "C" uint32_t* Auto_0040a514(uint32_t* arg0) __asm__("Auto_0040a514");
extern "C" uint32_t* Auto_0040a514(uint32_t* arg0) {
void* _p10 = ((void**)arg0)[4]; ((void**)arg0)[0] = DAT_0040a568; if (_p10) { FUN_00358090(_p10); ((void**)arg0)[4] = 0; } void* _p68 = ((void**)arg0)[26]; if (_p68) { ((void(*)(void*))((void**)_p68)[1])(_p68); ((void**)arg0)[26] = 0; } return arg0;
}
