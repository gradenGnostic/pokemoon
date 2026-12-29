// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x1823e0(double*);
extern uint32_t g_0x1d3a1c;
extern "C" void Auto_001d3944(uint8_t* arg0) __asm__("Auto_001d3944");
extern "C" void Auto_001d3944(uint8_t* arg0) {
uint8_t* self = arg0;
uint32_t* b0 = (uint32_t*)(self + 0xb0);
if (*b0) {
    uint8_t* ac = *(uint8_t**)(self + 0xac);
    uint8_t* node = *(uint8_t**)ac + 8;
    double now;
    f_0x1823e0(&now);
    *(double*)(self + 0x40) = now;
    *(uint32_t*)(self + 0x50) = *(uint32_t*)(node + 4);
    *(uint32_t*)(self + 0x54) = *(uint32_t*)(node + 8);
    *(uint32_t*)(self + 0x58) = *(uint32_t*)(node + 0x0c);
    uint8_t* ac2 = *(uint8_t**)(self + 0xac);
    uint8_t* cur = *(uint8_t**)ac2;
    if (cur != ac2) {
        uint32_t nxt = *(uint32_t*)cur;
        uint8_t* prv = *(uint8_t**)(cur + 4);
        *(uint32_t*)prv = nxt;
        *(uint8_t**)((uint8_t*)(uintptr_t)nxt + 4) = prv;
        uint32_t cnt = *(uint32_t*)(self + 0xb0);
        *(uint32_t*)(self + 0xb0) = cnt - 1;
        uint8_t* obj = cur + 8;
        void* v = *(void**)obj;
        ((void(*)(void*))( *(void**)((uint8_t*)v) ))(obj);
        uint32_t a0 = *(uint32_t*)(self + 0xa0);
        *(uint32_t*)cur = a0;
        *(uint8_t**)(self + 0xa0) = cur;
    }
} else {
    double now;
    f_0x1823e0(&now);
    *(double*)(self + 0x40) = now;
    uint32_t arr = g_0x1d3a1c;
    *(float*)(self + 0x50) = *(float*)(uintptr_t)arr;
    *(float*)(self + 0x54) = *(float*)((uintptr_t)arr + 4);
    *(void**)(self + 0x58) = (void*)(uintptr_t)0x001D3A20;
}
}
