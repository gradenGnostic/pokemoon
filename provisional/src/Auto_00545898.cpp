// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* L_0x545964;
void* L_0x545968;
void* L_0x54596c;
void* L_0x545970;
void* L_0x545974;
void* L_0x545978;
void* L_0x54597c;
void sub_0x214188(void*, void*);
void sub_0x2feaa8(void*);
extern "C" void* Auto_00545898(void* arg0) __asm__("Auto_00545898");
extern "C" void* Auto_00545898(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(void**)o = L_0x545964;
sub_0x214188(L_0x545968, arg0);
void* field8 = *(void**)(o + 8);
if (field8 != 0) {
    void* g = L_0x54596c;
    uint32_t i = 0;
    uint32_t count = *(uint32_t*)((uint8_t*)g + 0x88);
    while (i < count) {
        void** elem = (void**)((uint8_t*)field8 + i * 208);
        void* vt = *elem;
        ((void (*)(void*))(*(void**)vt))((void*)elem);
        ++i;
        count = *(uint32_t*)((uint8_t*)g + 0x88);
    }
    uint8_t* hdr = (uint8_t*)field8 - 8;
    void (*fp)(void*) = *(void (**)(void*))hdr;
    if (fp != 0) fp(hdr);
    else sub_0x2feaa8((void*)hdr);
    *(void**)(o + 8) = 0;
}
void* c1 = L_0x545974;
void* c3 = L_0x545970;
void* c2 = L_0x545978;
void* cip = L_0x54597c;
*(void**)(o + 0xf8) = c1;
*(void**)(o + 0xe0) = c3;
*(void**)(o + 0x114) = c2;
*(void**)(o + 0x118) = cip;
*(void**)(o + 0x28) = c1;
*(void**)(o + 0x10) = c3;
*(void**)(o + 0x44) = c2;
*(void**)(o + 0x48) = cip;
return arg0;
}
