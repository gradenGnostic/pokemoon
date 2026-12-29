// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int8_t* DAT_0036de6c;
extern "C" void Auto_0036ddd0(int32_t* arg0, void* arg1) __asm__("Auto_0036ddd0");
extern "C" void Auto_0036ddd0(int32_t* arg0, void* arg1) {
int32_t* sign = (int32_t*)arg0;
void* ctx = arg1;
*sign = 1;
uint8_t* p = (uint8_t*)ctx + 4;
void* obj = *(void**)p;
int32_t len = *(int32_t*)(p + 4);
void* vptr = *(void**)obj;
void (*vfn)(void*) = (void (*)(void*))*(void**)((uint8_t*)vptr + 8);
vfn(obj);
const uint8_t* buf = (const uint8_t*)*(void**)((uint8_t*)obj + 4);
int32_t idx = 0;
while (true) {
    if (buf[idx] == 0) break;
    ++idx;
    if (idx > 0x40000) { idx = 0; break; }
}
const int8_t* q;
if (len >= 0 && idx >= len) {
    q = (const int8_t*)*(void**)((uint8_t*)obj + 4) + len;
} else {
    q = DAT_0036de6c;
}
int8_t c = *q;
if (c == (int8_t)0x2B || c == (int8_t)0x2D) {
    if (c == (int8_t)0x2D) *sign = -1;
    int32_t v = *(int32_t*)((uint8_t*)ctx + 8);
    *(int32_t*)((uint8_t*)ctx + 8) = v + 1;
}
}
