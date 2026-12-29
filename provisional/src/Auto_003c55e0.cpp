// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003c55e0(const uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_003c55e0");
extern "C" uint32_t Auto_003c55e0(const uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t v_cursor;
uint8_t v_b;
const uint8_t *v_p;
v_p = arg0;
v_cursor = *arg2;
if (v_cursor == arg3) return 0;
v_b = *v_p;
v_p = v_p + 1;
v_cursor = v_cursor + 1;
*arg2 = v_cursor;
if ((v_b & 0x80u) == 0) { *arg1 = (uint32_t)v_b; return 1; }
if (v_cursor == arg3) return 0;
*arg1 = ((uint32_t)v_b << 25) >> 18;
v_b = *v_p;
v_p = v_p + 1;
v_cursor = v_cursor + 1;
*arg2 = v_cursor;
if ((v_b & 0x80u) == 0) { *arg1 = *arg1 | (uint32_t)v_b; return 1; }
if (v_cursor == arg3) return 0;
*arg1 = (*arg1 | ((uint32_t)v_b & 0x7fu)) << 7;
v_b = *v_p;
v_p = v_p + 1;
v_cursor = v_cursor + 1;
*arg2 = v_cursor;
if ((v_b & 0x80u) == 0) { *arg1 = *arg1 | (uint32_t)v_b; return 1; }
if (v_cursor == arg3) return 0;
*arg1 = (*arg1 | ((uint32_t)v_b & 0x7fu)) << 7;
v_b = *v_p;
*arg1 = *arg1 | (uint32_t)v_b;
*arg2 = v_cursor + 1;
return 1;
}
