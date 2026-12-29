// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t* FUN_0032cf88(void*, int32_t*);
extern int32_t g_0032CF7C;
extern uint32_t g_0032CF80;
extern void* g_0032CF84;
extern "C" int32_t* Auto_0032cea8(uint32_t arg0, int32_t* arg1) __asm__("Auto_0032cea8");
extern "C" int32_t* Auto_0032cea8(uint32_t arg0, int32_t* arg1) {
if (g_0032CF7C == 0) {
    g_0032CF80 = arg0;
}
g_0032CF7C = g_0032CF7C + 1;
int32_t* result = FUN_0032cf88(g_0032CF84, arg1);
g_0032CF7C = g_0032CF7C - 1;
if (g_0032CF7C == 0) {
    g_0032CF80 = 0;
}
return result;
}
