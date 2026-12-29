// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_ptr_00166e94;
extern uint32_t g_val_00166e98;
extern uint32_t g_val_00166e9c;
extern uint8_t g_ptr_00166ea0[];
extern uint8_t g_buf_00166ea4[];
extern int32_t f_0010694c(void);
extern void f_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t f_00301170(uint32_t arg0);
extern int32_t f_00106a70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void f_00168ee4(uint32_t arg0);
extern void f_0016b7e8(uint8_t* arg0);
extern uint32_t f_0016b794(void);
extern int32_t f_0016ac44(uint32_t* arg0, uint32_t arg1);
extern "C" void Auto_00166de8() __asm__("Auto_00166de8");
extern "C" void Auto_00166de8() {
int32_t r;
uint32_t t;
uint32_t s;
if (*g_ptr_00166e94 != 0) return;
r = f_0010694c();
if (r != (int32_t)g_val_00166e98) {
    if (((uint32_t)r >> 31) != 0) f_00105b38(r, 0, ((uint32_t)r >> 31));
}
t = f_00301170(g_val_00166e9c);
r = f_00106a70(g_ptr_00166e94, g_val_00166e9c, t, 0);
if (((uint32_t)r >> 31) != 0) f_00105b38(r, 0, ((uint32_t)r >> 31));
f_00168ee4(*(uint32_t*)(g_ptr_00166ea0 + 4));
*(uint8_t**)(g_buf_00166ea4 + 7) = g_buf_00166ea4;
f_0016b7e8(g_buf_00166ea4 + 7);
s = f_0016b794();
r = f_0016ac44(&s, 0);
if (((uint32_t)r >> 31) == 0) return;
f_00105b38(r, 0, ((uint32_t)r >> 31));
}
