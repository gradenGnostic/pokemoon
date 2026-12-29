// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_dat_00338960;
void FUN_0030181C(void* arg0);
extern "C" void Auto_00338910(void* arg0) __asm__("Auto_00338910");
extern "C" void Auto_00338910(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = g_dat_00338960;
void* obj = *(void**)(p + 0x160);
if (obj) { (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 4))(obj); }
obj = *(void**)(p + 0x164);
if (obj) { (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 4))(obj); }
FUN_0030181C(arg0);
}
