// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00214278(void*);
void* sub_001b0bc0(void*, int32_t);
void sub_002140fc(void*, void*);
void* sub_00190d98(int32_t);
void sub_00100050(void*, void*, uint32_t, uint32_t);
void* sub_00190d9c(uint32_t);
void* sub_0030299c(void*, void*, void*);
extern uint8_t g_lit_00511750[];
extern uint8_t g_lit_00511754[];
extern uint8_t g_lit_00511758[];
extern uint8_t g_lit_0051175c[];
extern uint32_t g_count_00511760;
extern uint8_t g_lit_00511764[];
extern uint8_t g_lit_00511768[];
extern uint8_t g_lit_0051176c[];
extern uint8_t g_lit_00511770[];
extern "C" void* Auto_0051161c() __asm__("Auto_0051161c");
extern "C" void* Auto_0051161c() {
uint8_t* r0 = (uint8_t*)sub_00214278(g_lit_00511750);
*(void**)r0 = g_lit_00511754;
r0 += 0xc;
r0 = (uint8_t*)sub_001b0bc0(r0, 1);
*(void**)r0 = g_lit_00511758;
r0 += 0x14;
r0 = (uint8_t*)sub_001b0bc0(r0, 1);
*(void**)r0 = g_lit_00511758;
uint8_t* r4 = r0 - 0x20;
*(uint32_t*)(r0 - 0x10) = *(uint32_t*)(r0 + 4);
*(uint8_t*)(r0 - 0xc) = *(uint8_t*)(r0 + 8);
*(uint32_t*)(r0 - 8) = *(uint32_t*)(r0 + 0xc);
*(uint8_t*)(r0 - 4) = *(uint8_t*)(r0 + 0x10);
*(uint32_t*)(r4 + 8) = 0;
sub_002140fc(g_lit_0051175c, r4);
uint32_t count = g_count_00511760;
if (count > 1) {
    if (count == 0xFFFFFFFFu) {
        void* p = sub_00190d98(-12);
        if (p != 0) {
            uint8_t* q = (uint8_t*)p + 8;
            uint8_t* hdr = q - 8;
            *(uint32_t*)hdr = 0x14;
            *(uint32_t*)(hdr + 4) = 0xFFFFFFFFu;
            sub_00100050(q, g_lit_00511764, 0x14, 0xFFFFFFFFu);
        }
    }
    uint32_t n = g_count_00511760;
    uint8_t* arr = (uint8_t*)sub_00190d9c(n * 20u);
    *(uint8_t**)(r4 + 8) = arr;
    n = g_count_00511760;
    for (uint32_t i = 0; i < n; i++) {
        uint8_t* e = arr + i * 20u;
        if (e != 0) {
            *(void**)e = g_lit_00511768;
            *(uint32_t*)(e + 4) = *(uint32_t*)(r4 + 0x24);
            *(uint8_t*)(e + 8) = *(uint8_t*)(r4 + 0x28);
            *(uint32_t*)(e + 0xc) = *(uint32_t*)(r4 + 0x2c);
            *(uint8_t*)(e + 0x10) = *(uint8_t*)(r4 + 0x30);
            *(void**)e = g_lit_00511758;
        }
    }
}
return sub_0030299c(r4, g_lit_00511770, g_lit_0051176c);
}
