// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint8_t* g_obj_0051794c;
static uint8_t* g_cur_0051794c;
static const uint8_t* g_end_0051794c;
static void* g_val0_0051794c;
static void* g_valC_0051794c;
extern "C" void Auto_0051794c(uint32_t* arg0) __asm__("Auto_0051794c");
extern "C" void Auto_0051794c(uint32_t* arg0) {
*arg0 = 0x1c00u;
uint8_t* obj = g_obj_0051794c;
uint32_t v = *reinterpret_cast<uint32_t*>(obj + 0x770);
v &= ~0x2000u;
v |= 0x11000u;
*reinterpret_cast<uint32_t*>(obj + 0x770) = v;
uint8_t* cur = g_cur_0051794c;
const uint8_t* end = g_end_0051794c;
for (int32_t i = 0; i <= 0x1e; ++i) {
    if (i == 0) {
        if (cur < end) {
            *reinterpret_cast<uint32_t*>(cur) = 0x11000u;
            *reinterpret_cast<void**>(cur + 4) = g_val0_0051794c;
            cur += 8;
        }
    } else if (i == 0xc) {
        if (cur < end) {
            *reinterpret_cast<uint32_t*>(cur) = 0xff0000u;
            *reinterpret_cast<void**>(cur + 4) = g_valC_0051794c;
            cur += 8;
        }
    } else if (i == 0xf) {
    } else {
        if (cur < end) {
            *reinterpret_cast<uint32_t*>(cur) = 0u;
            *reinterpret_cast<uint32_t*>(cur + 4) = static_cast<uint32_t>(i + 0x80) | 0xf0000u;
            cur += 8;
        }
    }
}
g_cur_0051794c = cur;
}
