// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t *a;
uint32_t *b;
uint32_t *c;
uint32_t *vt;
extern "C" uint32_t Auto_0041118c(uint32_t* arg0) __asm__("Auto_0041118c");
extern "C" uint32_t Auto_0041118c(uint32_t* arg0) {
a = (uint32_t *)*arg0;
b = (uint32_t *)a[10];
c = (uint32_t *)b[182];
vt = (uint32_t *)*c;
return ((uint32_t (*)(uint32_t *))vt[3])(c);
}
