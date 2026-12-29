// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00301fea(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00301fea");
extern "C" int32_t Auto_00301fea(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
const uint8_t* a = (const uint8_t*)arg0;
const uint8_t* b = (const uint8_t*)arg1;
int32_t n = arg2;
for (int32_t i = 0; i < n; ++i) {
    if (a[i] != b[i]) return (int32_t)a[i] - (int32_t)b[i];
}
return 0;
}
