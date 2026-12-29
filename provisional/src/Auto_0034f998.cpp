// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_004997b4(void *p0, uint32_t p1, uint32_t p2);
void FUN_0029df10(void *p0, void *p1);
int32_t FUN_00485284(void *p0);
uint8_t *FUN_00485294(void *p0);
void *FUN_0029e634(void *p0, void *p1);
uint32_t FUN_00485390(void *p0);
uint32_t FUN_004852a8(void *p0, void *p1, uint32_t p2);
extern "C" void Auto_0034f998(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0034f998");
extern "C" void Auto_0034f998(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint32_t arg4, uint32_t arg5) {
__builtin_memcpy(arg0 + 8, &arg2, sizeof(arg2));
void *l_init = FUN_004997b4((void *)arg3, arg5, arg4);
FUN_0029df10((void *)(arg0 + 0x0C), l_init);
int32_t l_count = FUN_00485284((void *)(arg0 + 0x0C));
uint16_t l_acc = 0;
if (l_count == 0) {
  uint8_t *l_p = 0;
  __builtin_memcpy(&l_p, arg0 + 0x10, sizeof(l_p));
  __builtin_memcpy(&l_acc, l_p + 0x0E, sizeof(l_acc));
} else {
  uint8_t *l_base = FUN_00485294((void *)(arg0 + 0x0C));
  int32_t l_i = 0;
  while (l_i < l_count) {
    uint8_t *l_entry = l_base + l_i * 36;
    void *l_table = 0;
    __builtin_memcpy(&l_table, arg1 + 0x14, sizeof(l_table));
    void *l_found = FUN_0029e634(l_table, (void *)l_entry);
    if (l_found != 0) {
      uint32_t l_v = FUN_00485390((void *)(arg0 + 0x0C));
      uint32_t l_r = FUN_004852a8((void *)(arg0 + 0x0C), l_found, l_v);
      l_acc = (uint16_t)((uint32_t)l_acc + l_r);
    }
    l_i = l_i + 1;
  }
}
void *l_obj = 0;
__builtin_memcpy(&l_obj, arg0 + 8, sizeof(l_obj));
uint32_t l_a2 = 0;
__builtin_memcpy(&l_a2, arg3, sizeof(l_a2));
void *l_a1 = 0;
__builtin_memcpy(&l_a1, arg0 + 0x10, sizeof(l_a1));
void *l_vtbl = 0;
__builtin_memcpy(&l_vtbl, l_obj, sizeof(l_vtbl));
void (*l_fn)(void *, void *, uint32_t, uint32_t) = 0;
__builtin_memcpy(&l_fn, (uint8_t *)l_vtbl + 0x24, sizeof(l_fn));
l_fn(l_obj, l_a1, l_a2, (uint32_t)l_acc);
arg0[0] = 1;
arg0[1] = 0;
arg0[2] = 0;
arg0[3] = 0;
{
  uint32_t l_fbits = 0x3F800000u;
  __builtin_memcpy(arg0 + 0x1C, &l_fbits, sizeof(l_fbits));
}
}
