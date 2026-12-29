// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00285D78;
void FUN_001076A8(void*);
void FUN_00107730(void*);
uint32_t FUN_00174B98(void*, int32_t, int32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t g_00285D7C;
extern "C" uint32_t Auto_00285d0c(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00285d0c");
extern "C" uint32_t Auto_00285d0c(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)g_00285D78;
void* lock = base + 0x58;
uint32_t res;
FUN_001076A8(lock);
res = FUN_00174B98(base, arg1, arg2, 0, 0, 0);
FUN_00107730(lock);
*(uint32_t*)arg0 = res;
if (res == 0) return g_00285D7C;
return 0;
}
