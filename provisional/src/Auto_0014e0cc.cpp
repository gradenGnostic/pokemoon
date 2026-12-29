// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_001534b0(void*, void*);
extern "C" float Auto_0014e0cc(void* arg0, void* arg1, void* arg2) __asm__("Auto_0014e0cc");
extern "C" float Auto_0014e0cc(void* arg0, void* arg1, void* arg2) {
float t0 = FUN_001534b0(arg0, arg1);
float t1 = FUN_001534b0(arg0, arg2);
return (t0 + t1) * 0.5f;
}
