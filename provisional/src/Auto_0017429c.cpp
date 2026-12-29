// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_17429c_state;
extern void** g_17429c_array;
extern void* g_17429c_a;
extern void* g_17429c_b;
extern void* g_17429c_c;
void sub_10820c(void*);
void* sub_108d28(void*);
void sub_1082c4(void*, uint32_t);
uint32_t sub_108ea8(void*);
void sub_108cdc(void*);
extern "C" uint32_t Auto_0017429c(uint32_t arg0, uint32_t arg1) __asm__("Auto_0017429c");
extern "C" uint32_t Auto_0017429c(uint32_t arg0, uint32_t arg1) {
uint8_t* st = g_17429c_state;
if (*(void**)(st + 0xc)) sub_10820c(*(void**)(st + 0xc));
void** arr = g_17429c_array;
for (int i = 0; i < 8; ++i) if (arr[i]) sub_10820c(arr[i]);
uint32_t r4 = 0;
if (st[1]) {
  void* p;
  do {
    p = sub_108d28(g_17429c_a);
    if (!p) sub_1082c4(g_17429c_b, 0);
  } while (!p);
  r4 = sub_108ea8(*(void**)(st + 8));
  st[1] = 0;
  sub_108cdc(g_17429c_c);
}
st[3] = 1;
return r4;
}
