// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int16_t* Auto_00100d0c(int16_t* arg0, const int16_t* arg1) __asm__("Auto_00100d0c");
extern "C" int16_t* Auto_00100d0c(int16_t* arg0, const int16_t* arg1) {
int16_t* v0 = arg0; uint16_t v1; do { v1 = *(const uint16_t*)arg1; arg1 = (const int16_t*)((const uint8_t*)arg1 + 2); *(uint16_t*)v0 = v1; v0 = (int16_t*)((uint8_t*)v0 + 2); } while (v1 != 0); return arg0;
}
