// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a20(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void Auto_00108bf8(int32_t* arg0) __asm__("Auto_00108bf8");
extern "C" void Auto_00108bf8(int32_t* arg0) {
int32_t v;

v = *arg0;
if (v > 0) {
    *arg0 = -v;
    return;
}

for (;;) {
    v = *arg0;
    if (v < 0) {
        void* g;
        *arg0 = v - 1;
        g = *(void**)(*(uintptr_t*)(uintptr_t)0x00108CD8u);
        for (;;) {
            FUN_00108a20(g, arg0, 1u, 0u, 0u, 0u);
            v = *arg0;
            if (v > 0) {
                *arg0 = 1 - v;
                return;
            }
        }
    } else if (v > 0) {
        *arg0 = -v;
        return;
    }
    /* v == 0: retry */
}
}
