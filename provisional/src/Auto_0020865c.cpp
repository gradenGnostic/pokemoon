// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x001e82e4(int32_t, int32_t);
void sub_0x00214ad8(void*, void*);
void sub_0x002104ec(void*, void*);
void sub_0x00100050(void*, void*, uint32_t, int32_t);
void sub_0x00100f1c(void*, void*, uint32_t, int32_t);
extern void* g_0x0020875C;
extern void* g_0x00208760;
extern void* g_0x00208764;
extern void* g_0x00208768;
extern "C" void Auto_0020865c(void* arg0, int32_t arg1) __asm__("Auto_0020865c");
extern "C" void Auto_0020865c(void* arg0, int32_t arg1) {
uint8_t* r4 = (uint8_t*)arg0;
int32_t r6 = arg1;
uint8_t buf[0x20];
void* found0 = sub_0x001e82e4(r6, 0);
if (found0 != 0) {
    sub_0x00214ad8(r4, found0);
    if (*(uint8_t*)(r4 + 4) != 0) return;
} else {
    sub_0x00100050(buf, g_0x0020875C, 0x20, 1);
    sub_0x00214ad8(r4, buf);
    sub_0x00100f1c(buf, g_0x00208760, 0x20, 1);
    if (*(uint8_t*)(r4 + 4) != 0) return;
}
void* found1 = sub_0x001e82e4(r6, 1);
if (found1 != 0) {
    sub_0x002104ec(r4, found1);
    return;
}
sub_0x00100050(buf, g_0x00208764, 0x18, 1);
sub_0x002104ec(r4, buf);
sub_0x00100f1c(buf, g_0x00208768, 0x18, 1);
return;
}
