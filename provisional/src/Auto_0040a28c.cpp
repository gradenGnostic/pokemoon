// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* LIT_0x0040A2E4;
extern void* g_0x0040A2E8;
void sub_0x409f7c(void*, int32_t);
void sub_0x1074bc(int32_t, int32_t, int32_t);
extern "C" void* Auto_0040a28c(void* arg0) __asm__("Auto_0040a28c");
extern "C" void* Auto_0040a28c(void* arg0) {
void* self = arg0;
*(void**)self = LIT_0x0040A2E4;
sub_0x409f7c(self, 0);
if (g_0x0040A2E8 == 0) sub_0x1074bc(0, 0, 0);
g_0x0040A2E8 = 0;
return self;
}
