// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0032CAE4(void*);
extern void sub_0032CA20(void*, void*);
extern void* sub_0032CF88(void*, void*);
extern int32_t g_003ED1C8;
extern void* g_003ED1CC;
extern void* g_003ED1D0;
extern "C" void* Auto_003ed0e4(void* arg0, void* arg1) __asm__("Auto_003ed0e4");
extern "C" void* Auto_003ed0e4(void* arg0, void* arg1) {
uint8_t buf[12];
sub_0032CAE4(buf);
sub_0032CA20(buf, arg1);
void* p = *(void**)((uint8_t*)arg0 + 8);
if (g_003ED1C8 == 0) {
  g_003ED1CC = p;
}
g_003ED1C8 = g_003ED1C8 + 1;
void* r = sub_0032CF88(g_003ED1D0, buf);
g_003ED1C8 = g_003ED1C8 - 1;
if (g_003ED1C8 == 0) {
  g_003ED1CC = 0;
}
return r;
}
