// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b1800(void*);
extern "C" uint8_t Auto_002aca30(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002aca30");
extern "C" uint8_t Auto_002aca30(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* obj = *(void**)arg0;
void* fn = *(void**)((uint8_t*)obj + 8);
int (*call)(void*, void*, uint32_t, uint32_t, uint32_t) = (int (*)(void*, void*, uint32_t, uint32_t, uint32_t))fn;
uint8_t res = (uint8_t)call(arg0, arg1, arg2, 0, arg3);
if (res != 0) return res;
void* p = *(void**)arg1;
if (p != 0) FUN_002b1800(p);
return 0;
}
