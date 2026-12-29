// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_dat_0033949C;
void FUN_0030181C(void* arg0);
extern "C" void Auto_00339440(void* arg0) __asm__("Auto_00339440");
extern "C" void Auto_00339440(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = g_dat_0033949C;
void* obj = *(void**)(p + 4);
if (obj) { (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 4))(obj); }
*(void**)(p + 4) = (void*)0;
obj = *(void**)(p + 8);
if (obj) { (*(void (**)(void*))((uint8_t*)(*(void**)obj) + 4))(obj); }
*(void**)(p + 8) = (void*)0;
FUN_0030181C(arg0);
}
