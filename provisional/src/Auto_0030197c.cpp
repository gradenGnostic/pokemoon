// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0030252c(void* arg0);
extern "C" uint32_t Auto_0030197c(void* arg0, uint32_t arg1) __asm__("Auto_0030197c");
extern "C" uint32_t Auto_0030197c(void* arg0, uint32_t arg1) {
uint32_t r3v;
uint8_t* s = (uint8_t*)arg0;
if (*(uint32_t*)(s + 16) == 0) {
    r3v = 0xFFFFFFFFu;
} else {
    r3v = sub_0030252c(arg0);
}
uint32_t extra = (uint32_t)(*(float*)(s + 28)) + *(uint32_t*)(s + 24);
void* obj = *(void**)(s + 52);
uint32_t a1 = *(uint32_t*)(s + 56);
uint32_t a2 = *(uint32_t*)(s + 8);
uint32_t (*fn)(void*, uint32_t, uint32_t, uint32_t, uint32_t) = *(uint32_t (**)(void*, uint32_t, uint32_t, uint32_t, uint32_t))(*(void**)obj);
return fn(obj, a1, a2, r3v, extra);
}
