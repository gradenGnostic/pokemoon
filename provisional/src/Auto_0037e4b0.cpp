// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* fn_0x0010f33c(void*, int32_t);
extern "C" void fn_0x0010f2ec(void*, int32_t, float);
extern "C" uint32_t Auto_0037e4b0(void* arg0, void* arg1) __asm__("Auto_0037e4b0");
extern "C" uint32_t Auto_0037e4b0(void* arg0, void* arg1) {
void* ctx = *(void**)((uint8_t*)arg0 + 0x44);
int32_t r5v = *(int32_t*)((uint8_t*)arg1 + 8);
int32_t s16 = *(int32_t*)((uint8_t*)arg1 + 0xc);
int32_t r1v = *(int32_t*)((uint8_t*)arg1 + 4);
uint8_t buf[12] = {};
void* t = *(void**)((uint8_t*)ctx + 0x94);
void* u = *(void**)((uint8_t*)t + 0x2c);
void* base = *(void**)((uint8_t*)u + 0xe8);
void* r4v = fn_0x0010f33c(base, r1v);
fn_0x0010f2ec(buf, r5v, (float)s16);
if (r4v != 0) {
    void* o = *(void**)buf;
    void* m8 = *(void**)((uint8_t*)o + 8);
    int32_t ok = reinterpret_cast<int32_t(*)(void*, void*)>(m8)(buf, r4v);
    if (ok != 0) {
        o = *(void**)buf;
        void* m16 = *(void**)((uint8_t*)o + 0x10);
        reinterpret_cast<int32_t(*)(void*, void*)>(m16)(buf, r4v);
    }
}
return 0;
}
