// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0016fa9c(int32_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0016fa9c");
extern "C" uint32_t Auto_0016fa9c(int32_t* arg0, int32_t arg1, uint8_t* arg2, uint32_t arg3, int32_t arg4) {
void* arr = (void*)(uintptr_t)*(const uint32_t*)arg0;
void* base = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 0x1c);
int32_t size = *(const int32_t*)((const uint8_t*)arg0 + 0x20);
uint32_t cnt = *(const uint32_t*)((const uint8_t*)arr + ((uintptr_t)arg1 << 3) + 4);
uint32_t n = cnt - (uint32_t)arg4;
if (n <= arg3) arg3 = n;
if (arg3 == 0) return 0;
uint32_t first = *(const uint32_t*)((const uint8_t*)arr + ((uintptr_t)arg1 << 3));
uint8_t* end = (uint8_t*)base + size;
uint8_t* s = (uint8_t*)((uintptr_t)first + (uintptr_t)base + (uintptr_t)arg4);
if ((uintptr_t)s >= (uintptr_t)end) s = (uint8_t*)((uintptr_t)s - (uintptr_t)size);
uint8_t* d = arg2;
for (uint32_t i = 0; i < arg3; ++i) {
*d++ = *s++;
if (s == end) s = (uint8_t*)base;
}
return arg3;
}
