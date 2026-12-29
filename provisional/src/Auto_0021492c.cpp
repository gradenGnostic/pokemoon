// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1b6c18(void*);
int32_t fn_0x543010(void*);
void* fn_0x190a78(void*, int32_t, int32_t);
void* fn_0x1f61bc(void*, void*);
extern "C" void Auto_0021492c(uint8_t* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0021492c");
extern "C" void Auto_0021492c(uint8_t* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint8_t* a = arg0;
void* t = *reinterpret_cast<void**>(a + 4);
fn_0x1b6c18(t);
uint8_t flag = *reinterpret_cast<const uint8_t*>(*reinterpret_cast<const void* const*>(0x002149FC));
int32_t r2 = 0;
if (flag) {
    void* g = *reinterpret_cast<void**>(0x00214A00);
    r2 = fn_0x543010(g);
}
void* obj = fn_0x190a78(*reinterpret_cast<void* const*>(0x00214A04), 4, r2);
uint8_t* r4 = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x28));
void* sb = arg1;
uint8_t* r6 = r4 + 4;
void** vt0 = *reinterpret_cast<void***>(r6);
void (*f0)(void*) = reinterpret_cast<void(*)(void*)>(vt0[2]);
f0(r6);
uint8_t* r5 = reinterpret_cast<uint8_t*>(fn_0x1f61bc(r4, *reinterpret_cast<void* const*>(0x00214A08)));
if (r5) {
    void** vt = *reinterpret_cast<void***>(r5);
    void (*f)(void*, void*, int32_t, int32_t) = reinterpret_cast<void(*)(void*, void*, int32_t, int32_t)>(vt[9]);
    f(r5, sb, arg2, arg3);
}
uint8_t* r0 = *reinterpret_cast<uint8_t**>(r4 + 0x44);
if (r0 && r0 != r5) {
    void** vt = *reinterpret_cast<void***>(r0);
    void (*f)(void*, void*, int32_t, int32_t) = reinterpret_cast<void(*)(void*, void*, int32_t, int32_t)>(vt[9]);
    f(r0, sb, arg2, arg3);
}
void** vtend = *reinterpret_cast<void***>(r6);
void (*fend)(void*) = reinterpret_cast<void(*)(void*)>(vtend[3]);
fend(r6);
}
