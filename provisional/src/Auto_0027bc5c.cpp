// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t fn_00279f58(uint32_t arg0);
extern void fn_00107d1c(void);
extern uint32_t fn_0027c8cc(void);
extern void fn_00107e14(void);
extern void fn_001082c4(uint32_t arg0, uint32_t arg1);
extern uint32_t g_0027bcd8;
extern uint32_t g_0027bcdc;
extern uint32_t g_0027bce0;
extern uint32_t g_0027bce4;
extern "C" uint32_t Auto_0027bc5c() __asm__("Auto_0027bc5c");
extern "C" uint32_t Auto_0027bc5c() {
fn_00279f58(0xEu);
for (;;) {
    fn_00107d1c();
    uint32_t r = fn_0027c8cc();
    fn_00107e14();
    if ((r != g_0027bcd8) && (r != g_0027bcdc) && (r != g_0027bce0)) {
        return r;
    }
    uint32_t b = g_0027bce4;
    uint32_t t = (b & 0xFFFFu) * 10u;
    uint32_t s = (t >> 16) + ((b >> 16) * 10u);
    uint32_t lo = (t & 0xFFFFu) | ((s & 0xFFFFu) << 16);
    uint32_t hi = s >> 16;
    fn_001082c4(lo, hi);
}
}
