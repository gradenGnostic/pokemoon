// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016765c(void*, void*);
extern "C" double Auto_004a0d18(void* arg0) __asm__("Auto_004a0d18");
extern "C" double Auto_004a0d18(void* arg0) {
double val = 0.0;
void** p = (void**)arg0;
void* vt = *p;
int32_t r0 = reinterpret_cast<int32_t(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 0x10))(arg0);
if (r0 != 0) {
double tmp = 0.0;
int32_t rr = FUN_0016765c(&tmp, &val);
if (rr < 0) val = 0.0;
}
return val;
}
