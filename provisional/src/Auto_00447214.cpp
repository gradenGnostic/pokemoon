// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t* Auto_00447214(int32_t* arg0) __asm__("Auto_00447214");
extern "C" int32_t* Auto_00447214(int32_t* arg0) {
int32_t* node = arg0; int32_t first = node[0]; int32_t second = ((int32_t*)(uintptr_t)first)[1]; if (first != second) { int32_t third = ((int32_t*)(uintptr_t)second)[1]; int32_t* r = (int32_t*)(uintptr_t)first; if (second != third) { while (true) { r = (int32_t*)(uintptr_t)r[1]; int32_t x = r[1]; int32_t y = ((int32_t*)(uintptr_t)x)[1]; if (x == y) break; } } return r; } if (first == (int32_t)(uintptr_t)node) { int32_t* r0 = (int32_t*)(uintptr_t)node[2]; int32_t r2 = r0[1]; if (r2 != (int32_t)(uintptr_t)node) { do { r0 = (int32_t*)(uintptr_t)r2; r2 = r0[1]; } while (r2 != (int32_t)(uintptr_t)node); } return r0; } int32_t* cur = node; while (true) { int32_t* prev = cur; cur = (int32_t*)(uintptr_t)prev[2]; int32_t p = cur[1]; if (p == (int32_t)(uintptr_t)cur || p == (int32_t)(uintptr_t)prev) break; } return cur;
}
