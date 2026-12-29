// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00554D1C;
void FUN_00554C38(void*, void*, void*);
void FUN_002FEAA8(void*);
extern "C" void Auto_00554cb0(void* arg0) __asm__("Auto_00554cb0");
extern "C" void Auto_00554cb0(void* arg0) {
uint32_t* self = (uint32_t*)arg0;
self[0] = g_00554D1C;
{
    uint32_t it = self[1];
    uint32_t end = self[3];
    if (it != end) {
        uint32_t tmp = 0;
        do {
            uint32_t out = it;
            FUN_00554C38(&tmp, arg0, &out);
            it = tmp;
        } while (it != end);
    }
}
{
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)arg0 - 8);
    void* obj = (uint8_t*)arg0 - 8;
    if (fn != 0) { fn(obj); return; }
    FUN_002FEAA8(obj);
}
}
