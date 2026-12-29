// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t, int32_t);
extern "C" int32_t Auto_0048e1e8(void* arg0, int32_t arg1) __asm__("Auto_0048e1e8");
extern "C" int32_t Auto_0048e1e8(void* arg0, int32_t arg1) {
int32_t a;
int32_t b;
int32_t r;
a = (int32_t)*(int16_t*)((uint8_t*)arg0 + 0xe0);
b = (int32_t)*(int16_t*)((uint8_t*)arg0 + 0xaa);
r = FUN_002ff960(a, b);
/* original checks r1==0, [arg0+0xe6]==0, [arg0+0x130]==0 but then falls through to same computation */
(void)r;
a = (int32_t)*(int16_t*)((uint8_t*)arg0 + 0xe0);
b = (int32_t)*(int16_t*)((uint8_t*)arg0 + 0xaa);
r = FUN_002ff960(a, b);
return (int32_t)(int16_t)((int32_t)arg1 - (r * *(int32_t*)((uint8_t*)arg0 + 0x9c)));
}
