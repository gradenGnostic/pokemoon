// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234b20(void*);
void* FUN_00301170(uint32_t*);
void FUN_00234408(void*, uint32_t*, void*, uint32_t);
uint32_t FUN_001ccaf8(void*, uint32_t, void*, uint32_t, float, float, float);
void FUN_00234b88(void*);
extern "C" uint32_t Auto_001cca7c(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, double arg4, uint8_t arg5) __asm__("Auto_001cca7c");
extern "C" uint32_t Auto_001cca7c(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, double arg4, uint8_t arg5) {
void* self = (void*)arg0;
uint8_t buf[12];
*(double*)(void*)buf = arg4;
buf[8] = arg5;
float s16 = *(float*)(void*)buf;
float s17 = *(float*)(void*)(buf + 4);
float s18 = *(float*)(void*)(buf + 8);
uint8_t local[0x34];
FUN_00234b20(local);
void* r = FUN_00301170(arg2);
FUN_00234408(local, arg2, r, (uint32_t)-1);
uint32_t ret = FUN_001ccaf8(self, arg1, local, arg3, s16, s17, s18);
FUN_00234b88(local);
return ret;
}
