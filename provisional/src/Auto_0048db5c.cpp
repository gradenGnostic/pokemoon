// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0048db5c(void* arg0) __asm__("Auto_0048db5c");
extern "C" int32_t Auto_0048db5c(void* arg0) {
void* vt = *(void**)arg0;
void* method = *(void**)((uint8_t*)vt + 0x20);
int32_t r = reinterpret_cast<int32_t (*)(void*)>(method)(arg0);
if (r == 0) return -1;
void* arr = *(void**)((uint8_t*)arg0 + 4);
uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x10);
void* elem = *(void**)((uint8_t*)arr + (uintptr_t)idx * sizeof(void*));
return (int32_t)*(uint32_t*)((uint8_t*)elem + 4);
}
