// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001454BC;
extern void* g_001454C0;
extern "C" void* Auto_00145480(void* arg0) __asm__("Auto_00145480");
extern "C" void* Auto_00145480(void* arg0) {
if (arg0 == 0) {
    return g_001454BC;
}
{
    uint8_t* obj = *(uint8_t**)arg0;
    void* fallback = g_001454C0;
    if (obj != 0) {
        obj = *(uint8_t**)(obj + 0x14);
    }
    if (obj == 0) {
        return fallback;
    }
    return ((void* (*)(void*))obj)(arg0);
}
}
