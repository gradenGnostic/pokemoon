// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_34f564_vtbl0;
extern void* g_34f56c_vtbl1;
extern void* g_34f570_g1;
extern void* g_34f568_g2;
extern "C" void* Auto_0034f498(void* arg0, void* arg1) __asm__("Auto_0034f498");
extern "C" void* Auto_0034f498(void* arg0, void* arg1) {
void** p = (void**)arg0;
p[0] = g_34f564_vtbl0;
p[1] = (void*)0;
void* a = g_34f570_g1;
void* b = g_34f568_g2;
if (a != 0) { p[1] = a; }
else if (b != 0) { p[1] = b; }
g_34f570_g1 = (void*)0;
p[0] = g_34f56c_vtbl1;
p[2] = (void*)0;
p[0x43] = (void*)0;
p[0x44] = (void*)0;
p[0x45] = (void*)0;
((uint8_t*)p)[0x118] = 0;
p[0x47] = (void*)0;
p[0x48] = (void*)0;
p[0x49] = (void*)0;
if (arg1 == 0) p[0x4A] = p[1]; else p[0x4A] = arg1;
for (uint32_t i = 0u; i < 0x20u; i += 2u) {
  p[i + 3u] = (void*)0;
  p[i + 0x23u] = (void*)0;
  p[i + 4u] = (void*)0;
  p[i + 0x24u] = (void*)0;
}
return arg0;
}
