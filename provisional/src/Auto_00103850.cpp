// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_003010b4(const uint8_t*, const uint8_t*);
void* f_00301888(uint32_t);
void f_00301f98(void*, const uint8_t*, uint32_t);
void* f_002fe010(void);
void f_00301fd0(void*);
extern const uint8_t g_str_0010390e[];
extern const uint8_t g_str_00103912[];
extern void* g_00103918;
extern "C" void* Auto_00103850(const uint8_t* arg0) __asm__("Auto_00103850");
extern "C" void* Auto_00103850(const uint8_t* arg0) {
if (f_003010b4(arg0, g_str_0010390e) == 0) return g_00103918;
if (f_003010b4(arg0, g_str_00103912) == 0) return g_00103918;
uint16_t* out = (uint16_t*)f_00301888(0x200u);
uint32_t spbuf[3];
f_00301f98((void*)spbuf, arg0, 2);
for (uint32_t i = 0; i < 256; i++) {
    uint8_t* tbl = *(uint8_t**)f_002fe010();
    uint32_t v = tbl[i];
    uint16_t r = 0;
    if ((v & 1u) != 0) r |= 1u;
    if ((v & 0x3eu) != 0) r |= 2u;
    if ((v & 0x40u) != 0) r |= 4u;
    if ((v & 0x10u) != 0) r |= 8u;
    if ((v & 0x08u) != 0) r |= 0x10u;
    if ((v & 0x98u) != 0) r |= 0x20u;
    if (v == 0x20u) r |= 0x40u;
    if ((v & 0x02u) != 0) r |= 0x80u;
    if (((v ^ (v << 2)) & 0x80u) != 0) r |= 0x100u;
    out[i] = r;
}
f_00301fd0((void*)spbuf);
return (void*)out;
}
