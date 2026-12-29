// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0048dadc(void* arg0) __asm__("Auto_0048dadc");
extern "C" int32_t Auto_0048dadc(void* arg0) {
void* vt = *(void**)arg0;
int32_t r = ((int32_t (*)(void*))(*(void**)((uint8_t*)vt + 0x28)))(arg0);
if (r == 0) {
    return -1;
}
void** arr = *(void***)((uint8_t*)arg0 + 4);
uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x10);
void* elem = arr[idx];
return *(int32_t*)((uint8_t*)elem + 4);
}
