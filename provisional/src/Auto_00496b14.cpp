// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void*);
extern "C" void Auto_00496b14(uint32_t* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_00496b14");
extern "C" void Auto_00496b14(uint32_t* arg0, void* arg1, uint32_t* arg2) {
uint32_t local[2];
FUN_00341cd4(local);
void* obj = *(void**)((uint8_t*)arg1 + 4);
void** vt = *(void***)obj;
uint32_t kind = ((uint32_t(*)(void*))vt[2])(obj);
if (kind == 2u) *arg2 = *(uint32_t*)((uint8_t*)arg1 + 0x1c);
if (kind != 2u) local[0] |= 0x100000u;
arg0[0] = local[0];
arg0[1] = local[1];
}
