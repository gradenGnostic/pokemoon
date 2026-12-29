// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0025f13c(void*, int16_t);
extern "C" void Auto_002b8da4(void* arg0, int16_t arg1) __asm__("Auto_002b8da4");
extern "C" void Auto_002b8da4(void* arg0, int16_t arg1) {
void* base = arg0;
int16_t val = arg1;
int32_t i = 0;
for (;;) {
 int32_t cnt = *(int32_t*)((uint8_t*)base + 8);
 if (i >= cnt) break;
 void* p = *(void**)((uint8_t*)base + (uintptr_t)i * 4);
 if (p != 0) FUN_0025f13c(p, val);
 ++i;
}
}
