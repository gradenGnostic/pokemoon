// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002175AC;
extern void* DAT_002175B0;
extern void* DAT_002175B4;
extern uint8_t* DAT_002175B8;
void FUN_00242098(void*);
void FUN_002302d8(void*);
extern "C" void Auto_00217528(void* arg0) __asm__("Auto_00217528");
extern "C" void Auto_00217528(void* arg0) {
*(void**)arg0 = DAT_002175AC;
void* obj = *(void**)((uint8_t*)arg0 + 0x84);
int32_t* rc = (int32_t*)((uint8_t*)obj + 4);
if (__sync_fetch_and_sub(rc, 1) == 1) {
uint8_t b = *((uint8_t*)obj + 8);
if (b == 0) {
*((uint8_t*)obj + 8) = 1;
void (**vt)(void*) = *(void (***)(void*))obj;
vt[1](obj);
}
}
*(void**)arg0 = DAT_002175B4;
*(void**)((uint8_t*)arg0 + 0x58) = DAT_002175B0;
uint8_t* g = DAT_002175B8;
if (g[1] == 0) {
void* x = *(void**)((uint8_t*)arg0 + 0x40);
FUN_00242098(x);
}
FUN_002302d8(arg0);
}
