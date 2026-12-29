// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* g_vtable_474234;
extern "C" void* g_literal_474238;
extern "C" void* g_global_47423c;
extern "C" void sub_0x4723c4(void*);
extern "C" void sub_0x473984(void*);
extern "C" void* sub_0x469358(void*);
extern "C" void sub_0x357cd8(void*);
extern "C" void sub_0x30181c(void*);
extern "C" void sub_0x100f1c(void*, void*, uint32_t, uint32_t);
extern "C" void sub_0x1074bc(void*, void*, void*);
extern "C" void Auto_0047416c(void* arg0) __asm__("Auto_0047416c");
extern "C" void Auto_0047416c(void* arg0) {
*(void**)arg0 = g_vtable_474234;
sub_0x4723c4(arg0);
sub_0x473984(arg0);
void* r0 = sub_0x469358((uint8_t*)arg0 + 0x740);
r0 = (uint8_t*)r0 - 0x248;
r0 = sub_0x469358(r0);
r0 = (uint8_t*)r0 - 0x248;
r0 = sub_0x469358(r0);
uint8_t* r4 = (uint8_t*)r0 - 0x1c;
void* t = *(void**)(r4 + 4);
if (t) {
  sub_0x357cd8(t);
  *(void**)(r4 + 4) = 0;
}
t = *(void**)(r4);
if (t) {
  sub_0x30181c(t);
  *(void**)(r4) = 0;
}
*(void**)(r4 + 8) = 0;
*(void**)(r4 + 0x0c) = 0;
*(void**)(r4 + 0x10) = 0;
r4 = r4 - 0x294;
sub_0x100f1c((uint8_t*)r4 + 0x250, g_literal_474238, 0x14, 2);
r0 = sub_0x469358((uint8_t*)r4 + 8);
r4 = (uint8_t*)r0 - 8;
if (g_global_47423c == 0) {
  sub_0x1074bc(0, 0, 0);
}
g_global_47423c = 0;
sub_0x30181c(r4);
}
