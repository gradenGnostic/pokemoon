// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0025ff18(void);
extern void sub_00358090(void* arg0);
extern void sub_00261ac0(void);
extern void svc_00000023(void* arg0);
extern uint32_t g_pool_vtbl1;
extern uint32_t g_pool_vtbl2;
extern "C" void* Auto_003f5ce4(void* arg0) __asm__("Auto_003f5ce4");
extern "C" void* Auto_003f5ce4(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = g_pool_vtbl1;
sub_0025ff18();
*(uint32_t*)(base + 0x103c) = 0xFFFFFFFFu;
if (*(uint32_t*)(base + 0x20) != 0u) {
  sub_00358090((void*)(uintptr_t)*(uint32_t*)(base + 0x20));
  *(uint32_t*)(base + 0x20) = 0u;
}
if (*(uint32_t*)(base + 0x1c) != 0u) {
  sub_00358090((void*)(uintptr_t)*(uint32_t*)(base + 0x1c));
  *(uint32_t*)(base + 0x1c) = 0u;
}
if (*(uint32_t*)(base + 0x24) != 0u) {
  sub_00358090((void*)(uintptr_t)*(uint32_t*)(base + 0x24));
  *(uint32_t*)(base + 0x24) = 0u;
}
sub_00261ac0();
if (*(uint32_t*)(base + 0x1044) != 0u) {
  sub_00358090((void*)(uintptr_t)*(uint32_t*)(base + 0x1044));
  *(uint32_t*)(base + 0x1044) = 0u;
}
if (*(uint32_t*)(base + 0x1040) != 0u) {
  svc_00000023((void*)(uintptr_t)*(uint32_t*)(base + 0x1040));
  *(uint32_t*)(base + 0x1040) = 0u;
}
*(uint32_t*)base = g_pool_vtbl2;
uint32_t obj32 = *(uint32_t*)(base + 8);
if (obj32 != 0u) {
  uint8_t* obj = (uint8_t*)(uintptr_t)obj32;
  uint32_t* vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)obj;
  ((void (*)(void*))(uintptr_t)vtbl[1])((void*)obj);
  *(uint32_t*)(base + 8) = 0u;
}
return arg0;
}
