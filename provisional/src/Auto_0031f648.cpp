// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x0031f720;
extern void* g_0x0031f724;
extern "C" uint32_t f_0x0048096c(void*);
extern "C" void f_0x00236ed4(void*, void*);
extern "C" void f_0x00236f84(void*);
extern "C" uint32_t Auto_0031f648(void* arg0) __asm__("Auto_0031f648");
extern "C" uint32_t Auto_0031f648(void* arg0) {
void* obj = arg0;
if (obj == 0) return 0;
uint32_t v = f_0x0048096c((void*)((uint8_t*)obj + 0x30));
if (v > 0x100u) return 0;
void* sp[3] = {};
f_0x00236ed4(sp, g_0x0031f720);
void* vt = *(void**)obj;
void* fn = *(void**)((uint8_t*)vt + 0x14);
uint32_t r = reinterpret_cast<uint32_t(*)(void*, void*)>(fn)(obj, sp);
uint32_t flag = (r != 0) ? 1u : 0u;
f_0x00236f84(sp);
if (flag == 0) {
    f_0x00236ed4(sp, g_0x0031f724);
    vt = *(void**)obj;
    fn = *(void**)((uint8_t*)vt + 0x14);
    r = reinterpret_cast<uint32_t(*)(void*, void*)>(fn)(obj, sp);
    flag = (r != 0) ? 1u : 0u;
    f_0x00236f84(sp);
    if (flag != 0) {
        uint32_t a = *(uint32_t*)((uint8_t*)obj + 0x54);
        uint32_t b = *(uint32_t*)((uint8_t*)obj + 0x58);
        if (b != a) {
            uint32_t diff = b - a;
            if (diff > 0x200u) return 0;
        }
    }
} else {
    v = f_0x0048096c((void*)((uint8_t*)obj + 0x44));
    if (v > 0x100u) return 0;
    return 1;
}
return 1;
}
