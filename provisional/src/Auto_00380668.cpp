// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0039a1b8(void*, uint32_t, uint32_t);
void sub_0039a290(void*, uint32_t, uint32_t);
uint32_t sub_0049f05c(void*, uint32_t);
int32_t sub_00396578(void*);
uint32_t sub_00399f9c(void*, uint32_t);
void sub_0039a058(void*, uint32_t, uint32_t);
extern uint32_t g_00380764;
extern uint32_t g_00380768;
extern uint32_t g_0038076c;
extern uint32_t* g_00380770;
extern uint32_t* g_00380774;
extern "C" void Auto_00380668(void* arg0) __asm__("_ZN5Field11FieldScript17FieldScriptSystem18ClearZoneLocalWorkEv");
extern "C" void Auto_00380668(void* arg0) {
void* o1 = *((void**)((uint8_t*)arg0 + 0x1c));
void* o2 = *((void**)((uint8_t*)o1 + 0x24));
uint8_t* r8 = (uint8_t*)*((void**)((uint8_t*)o2 + 0x04)) + 0x1590;
sub_0039a1b8(r8, 1, 0x7f);
sub_0039a290(r8, 0x4000, g_00380764);
sub_0039a290(r8, g_00380768 - 0xf, g_00380768);
if (sub_0049f05c(r8, g_0038076c) != 0) {
    int32_t r = sub_00396578(o2);
    uint32_t r6v = 1;
    uint32_t r7v = 0;
    if (r == 0) {
        r6v = 0;
        r7v = 1;
    }
    for (uint32_t i = 0; i < 0x14; ++i) {
        uint32_t entry = g_00380770[i];
        uint32_t lo = entry & 0xffffu;
        if (sub_00399f9c(r8, lo) < 2u) {
            sub_0039a058(r8, lo, r6v);
        }
    }
    for (uint32_t i = 0; i < 0x14; ++i) {
        uint32_t entry = g_00380774[i];
        uint32_t lo = entry & 0xffffu;
        if (sub_00399f9c(r8, lo) < 2u) {
            sub_0039a058(r8, lo, r7v);
        }
    }
}
}
