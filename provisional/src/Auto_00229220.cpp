// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001e82e4(void* arg0, uint32_t arg1);
extern int32_t FUN_00179480(void* arg0, void* arg1);
extern "C" int32_t Auto_00229220(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00229220");
extern "C" int32_t Auto_00229220(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = arg3;
void* r = FUN_001e82e4(arg1, 0);
void* p;
if (r != 0) p = r;
else p = (void*)&local;
return FUN_00179480(arg0, p);
}
