// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fun_00232050(void);
extern "C" uint32_t Auto_00193708(uint32_t* arg0, int32_t arg1) __asm__("Auto_00193708");
extern "C" uint32_t Auto_00193708(uint32_t* arg0, int32_t arg1) {
uint32_t* arr = (uint32_t*)arg0[39];
uint32_t* r5 = (uint32_t*)arr[arg1];
uint32_t* ctx = (uint32_t*)fun_00232050();
uint32_t* p = ctx ? (uint32_t*)(ctx[3] + 0x50) : (uint32_t*)0x50;
((void(*)(uint32_t*))((uint32_t*)*p)[2])(p);
uint32_t val = r5[15];
((void(*)(uint32_t*))((uint32_t*)*p)[3])(p);
return val;
}
