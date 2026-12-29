// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fun_00232050(void);
void fun_001868cc(void*);
extern "C" void Auto_00192690(uint32_t* arg0) __asm__("Auto_00192690");
extern "C" void Auto_00192690(uint32_t* arg0) {
uint32_t* ctx = (uint32_t*)fun_00232050();
uint32_t* p = ctx ? (uint32_t*)(ctx[3] + 0x50) : (uint32_t*)0x50;
((void(*)(uint32_t*))((uint32_t*)*p)[2])(p);
fun_001868cc((uint8_t*)arg0 + 0x270);
((void(*)(uint32_t*))((uint32_t*)*p)[3])(p);
}
