// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_0048491c(void* arg0) __asm__("Auto_0048491c");
extern "C" uint8_t Auto_0048491c(void* arg0) {
void* vptr0 = *(void**)arg0; void* fn = *(void**)((uint8_t*)vptr0 + 8); void* cur = ((void*(*)(void*))fn)(arg0); if (cur == 0) return 0; void* vptr1 = *(void**)arg0; void* fn2 = *(void**)((uint8_t*)vptr1 + 0xc); void* endptr = (void*)((uint8_t*)cur + (uintptr_t)((void*(*)(void*))fn2)(arg0)); uint8_t count = 0; for (;;) { uint8_t skip = *(uint8_t*)((uint8_t*)cur + 1); cur = (void*)((uint8_t*)cur + skip + 2); if ((uintptr_t)cur <= (uintptr_t)endptr) ++count; else break; } return count;
}
