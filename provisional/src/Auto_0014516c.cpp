// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00145160(void);
void *g_0014519c;
extern "C" void* Auto_0014516c(int32_t* arg0) __asm__("Auto_0014516c");
extern "C" void* Auto_0014516c(int32_t* arg0) {
void *t = FUN_00145160();
((uint32_t *)g_0014519c)[0] = (uint32_t)t;
((uint32_t *)g_0014519c)[1] = 0;
if (arg0 != 0) {
    *arg0 = 1;
}
return g_0014519c;
}
