// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* global_0x00171c40[2];
int32_t f_1720e4(void*, void*, uint32_t);
void f_172618(uint32_t);
extern "C" void* Auto_00171bf4(void* arg0, uint32_t arg1) __asm__("Auto_00171bf4");
extern "C" void* Auto_00171bf4(void* arg0, uint32_t arg1) {
int32_t res = f_1720e4(global_0x00171c40[0], arg0, arg1);
if (res & 0x80000000) return 0;
global_0x00171c40[1] = arg0;
if (*(void**)((uint8_t*)arg0 + 0x14) != 0) f_172618(1);
return arg0;
}
