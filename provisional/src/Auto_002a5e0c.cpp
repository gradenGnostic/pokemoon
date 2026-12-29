// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_cmp_ptr;
void FUN_002a0998(void*, int32_t);
extern "C" void Auto_002a5e0c(void* arg0, int32_t arg1) __asm__("Auto_002a5e0c");
extern "C" void Auto_002a5e0c(void* arg0, int32_t arg1) {
void* node = *(void**)((uint8_t*)arg0 + 0x10);
if (node) {
 void** vt = *(void***)node;
 void* x = reinterpret_cast<void*(*)(void*)>(vt[2])(node);
 while (x != g_cmp_ptr && x != 0) x = *(void**)x;
 if (x == g_cmp_ptr) {
  if (node) {
   int32_t r1 = *(int32_t*)((uint8_t*)node + 0xc8);
   uint8_t r2 = *(uint8_t*)((uint8_t*)node + 0xd0);
   int32_t ne = (r1 != arg1) ? 1 : 0;
   *(uint8_t*)((uint8_t*)node + 0xd0) = (uint8_t)(r2 | (ne << 2));
   if (ne) *(int32_t*)((uint8_t*)node + 0xc8) = arg1;
  }
 }
}
if (node) {
 void* sentinel = (uint8_t*)node + 0x14;
 void* it = *(void**)((uint8_t*)node + 0x14);
 while (it != sentinel) {
  FUN_002a0998((uint8_t*)it - 4, arg1);
  it = *(void**)it;
 }
}
}
