// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027e31c(int8_t* out, const void* in);
void FUN_0010820c(void);
extern "C" int32_t Auto_0027e444(const void* arg0) __asm__("Auto_0027e444");
extern "C" int32_t Auto_0027e444(const void* arg0) {
int8_t v;
int32_t r = FUN_0027e31c(&v, arg0);
if (r < 0) FUN_0010820c();
return (int32_t)v;
}
