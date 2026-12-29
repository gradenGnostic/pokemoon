// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_00496be0(uint8_t* arg0) __asm__("Auto_00496be0");
extern "C" double Auto_00496be0(uint8_t* arg0) {
union { double d; unsigned long long u; } vr;
void* vt = *(void**)arg0;
vr.d = ((double (*)(void*))*(void**)((uint8_t*)vt + 0x24))(arg0);
if ((unsigned int)vr.u != 0) return *(double*)(arg0 + 0x10);
return vr.d;
}
