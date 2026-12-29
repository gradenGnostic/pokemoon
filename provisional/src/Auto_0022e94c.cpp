// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1f7fbc(uint8_t*, uint8_t*);
void sub_53e594(uint8_t*, uint32_t*);
void sub_179480(uint8_t*, uint8_t*);
extern "C" void Auto_0022e94c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0022e94c");
extern "C" void Auto_0022e94c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
sub_1f7fbc(arg0, arg1);
if (arg0[4] != 0) return;
arg1[0x2c] = 0;
int8_t r6 = (int8_t)arg0[0x3b];
uint32_t local = 0;
if (r6 == 0) {
    uint8_t* r0 = *(uint8_t**)(arg0 + 8);
    uint32_t r2 = *(uint32_t*)(arg0 + 12);
    uint32_t r3 = *(uint32_t*)(r0 + 0x10) - r2;
    if (r3 < 1u) {
        arg0[4] = 1;
        arg1[0x2c] = 0;
    } else {
        uint32_t r1 = *(uint32_t*)(r0 + 0x0c);
        uint8_t* base = *(uint8_t**)(r0 + 0x18);
        arg1[0x2c] = base[r1 + r2];
        uint32_t c = *(uint32_t*)(arg0 + 0x0c);
        *(uint32_t*)(arg0 + 0x0c) = c + 1;
    }
    if (arg0[4] != 0) return;
    sub_53e594(arg0, &local);
    if (arg0[4] != 0) return;
}
if (arg0[4] != 0) return;
uint32_t r7 = *(uint32_t*)(arg0 + 0x0c);
if (arg0[4] != 0) return;
sub_179480(arg0, arg1 + 0x2d);
if (arg0[4] != 0) return;
if (r6 != 0) return;
{
    uint32_t r0v = local + r7;
    uint32_t r1v = *(uint32_t*)(arg0 + 0x0c);
    if (r1v <= r0v) {
        uint8_t* p = *(uint8_t**)(arg0 + 8);
        uint32_t limit = *(uint32_t*)(p + 0x10);
        if (limit >= r0v) {
            *(uint32_t*)(arg0 + 0x0c) = r0v;
            return;
        }
    }
    arg0[4] = 1;
}
}
