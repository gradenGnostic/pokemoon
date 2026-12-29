// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_0031e054(void *arg0);
extern void *FUN_00463770(void *arg0);
extern void *FUN_0045d3a4(void *arg0);
extern void *FUN_0045e57c(void *arg0);
extern "C" void* Auto_00463b24(void* arg0) __asm__("Auto_00463b24");
extern "C" void* Auto_00463b24(void* arg0) {
uint8_t *p;
uint32_t v;
p = (uint8_t *)arg0;
v = *(uint32_t *)(uintptr_t)0x00463B6Cu;
*(uint32_t *)(p + 0x130) = 0;
*(uint32_t *)p = v;
*(uint32_t *)(p + 4) = v + 0x58u;
FUN_0031e054(p + 0x12cc);
FUN_00463770(p + 0x194);
FUN_0045d3a4(p + 0x138);
FUN_0045e57c(p + 0x0c);
return arg0;
}
