// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_001b0860(void* arg0, uint32_t arg1);
extern void* f_00214278(void* arg0, void* arg1, void* arg2);
extern void* f_001b0bc0(void* arg0, uint32_t arg1);
extern void f_002140fc(void* arg0, void* arg1);
extern void* f_00190d98(uint32_t arg0);
extern void f_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* f_00190d9c(uint32_t arg0);
extern void* f_0030299c(void* arg0, void* arg1, void* arg2);
extern uint8_t g_004f2710[];
extern uint8_t g_004f2714[];
extern uint8_t g_004f2718[];
extern uint8_t g_004f271c[];
extern uint32_t g_004f2720;
extern uint32_t g_004f2724;
extern uint8_t g_004f2728[];
extern uint32_t* g_004f272c;
extern uint8_t g_004f2730[];
extern uint32_t g_004f2734;
extern uint8_t g_004f2738[];
extern "C" void* Auto_004f25c4() __asm__("Auto_004f25c4");
extern "C" void* Auto_004f25c4() {
void* v0 = f_001b0860(g_004f2710, 0x20000000u);
(void)v0;
uint8_t* p = (uint8_t*)f_00214278(g_004f271c, g_004f2718, g_004f2714);
*(uint32_t*)p = g_004f2720;
p = p + 0x0c;
p = (uint8_t*)f_001b0bc0(p, 1u);
uint32_t v5 = g_004f2724;
*(uint32_t*)p = v5;
p = p + 0x14;
p = (uint8_t*)f_001b0bc0(p, 1u);
*(uint32_t*)p = v5;
uint32_t t1 = *(uint32_t*)(p + 4);
uint8_t* r4 = p - 0x20;
*(uint32_t*)(p - 0x10) = t1;
*(uint8_t*)(p - 0x0c) = *(uint8_t*)(p + 8);
*(uint32_t*)(p - 0x08) = *(uint32_t*)(p + 0x0c);
*(uint8_t*)(p - 0x04) = *(uint8_t*)(p + 0x10);
*(uint32_t*)(r4 + 8) = 0u;
f_002140fc(g_004f2728, r4);

uint32_t count = *g_004f272c;
if (count > 1u) {
    if (count == 0xFFFFFFFFu) {
        uint8_t* a = (uint8_t*)f_00190d98(0xFFFFFFF4u);
        if (a != 0) {
            uint8_t* hdr = a + 8;
            uint32_t* base = (uint32_t*)(hdr - 8);
            base[0] = 0x14u;
            base[1] = count;
            f_00100050(hdr, g_004f2730, 0x14u, count);
        }
    }
    {
        uint32_t c = *g_004f272c;
        uint32_t size = (c + c * 4u) * 4u;
        *(uint8_t**)(r4 + 8) = (uint8_t*)f_00190d9c(size);
        uint32_t n = *g_004f272c;
        uint32_t i = 0u;
        if (n != 0u) {
            uint32_t v2 = g_004f2734;
            do {
                uint8_t* basep = *(uint8_t**)(r4 + 8);
                uint8_t* e = basep + (i + i * 4u) * 4u;
                if (e != 0) {
                    *(uint32_t*)(e + 0) = v2;
                    *(uint32_t*)(e + 4) = *(uint32_t*)(r4 + 0x24);
                    *(uint8_t*)(e + 8) = *(uint8_t*)(r4 + 0x28);
                    *(uint32_t*)(e + 0x0c) = *(uint32_t*)(r4 + 0x2c);
                    *(uint8_t*)(e + 0x10) = *(uint8_t*)(r4 + 0x30);
                    *(uint32_t*)(e + 0) = v5;
                }
                n = *g_004f272c;
                i = i + 1u;
            } while (i < n);
        }
    }
}
return f_0030299c(r4, g_004f2738, g_004f2714);
}
